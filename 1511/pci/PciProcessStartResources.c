/*
 * XREFs of PciProcessStartResources @ 0x1C002EFC0
 * Callers:
 *     PciDevice_Start @ 0x1C0030B90 (PciDevice_Start.c)
 *     PciAssignSlotResources @ 0x1C004CBD0 (PciAssignSlotResources.c)
 * Callees:
 *     memset @ 0x1C0009240 (memset.c)
 *     PciGetInterruptConnectionData @ 0x1C002EDC0 (PciGetInterruptConnectionData.c)
 *     PciProcessInterruptDescriptor @ 0x1C002EEB4 (PciProcessInterruptDescriptor.c)
 */

__int64 __fastcall PciProcessStartResources(__int64 a1, _DWORD *a2, __int64 a3, char *a4, void *a5)
{
  unsigned int v6; // r12d
  _QWORD *v7; // rbp
  _DWORD *v8; // rsi
  _BYTE *v9; // rbx
  char *v10; // r13
  __int64 v11; // r14
  __int64 v12; // rax
  unsigned int v13; // r15d
  __int64 v14; // r9
  unsigned __int8 v15; // al
  bool v16; // zf
  int v17; // ebp
  _WORD *v19; // rcx
  __int64 v20; // rcx
  char *v21; // r8
  int v22; // eax
  int InterruptConnectionData; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  void *v26; // rcx
  char *v28; // [rsp+88h] [rbp+10h] BYREF
  __int64 v29; // [rsp+90h] [rbp+18h]
  char *v30; // [rsp+98h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v6 = 0;
  memset(a4, 0, 0x104uLL);
  if ( !a2 )
    return 0LL;
  v7 = a5;
  memset(a5, 0, 0x68uLL);
  if ( *a2 != 1 )
    return 3221225485LL;
  v8 = a2 + 5;
  v9 = a2 + 5;
  v10 = 0LL;
  *(_DWORD *)v7 = 0;
  v11 = 0LL;
  v12 = (unsigned int)a2[4] + 1LL;
  v13 = 0;
  v28 = 0LL;
  if ( a2 + 5 >= &a2[5 * v12] )
  {
LABEL_6:
    if ( v8 >= &a2[5 * a2[4] + 5] )
    {
LABEL_12:
      v17 = 0;
      goto LABEL_13;
    }
    v14 = v29 - (_QWORD)a2;
    v29 -= (__int64)a2;
    while ( 1 )
    {
      v15 = *(_BYTE *)v8;
      if ( *(_BYTE *)v8 == 3 )
      {
        if ( *(_QWORD *)(v8 + 1) == 655360LL && v8[3] == 0x20000 )
          goto LABEL_11;
      }
      else
      {
        v16 = v15 == 1;
        if ( v15 <= 1u )
          goto LABEL_18;
        if ( v15 != 7 )
          goto LABEL_11;
      }
      v16 = v15 == 1;
LABEL_18:
      if ( !v16 || ((v24 = *(_QWORD *)(v8 + 1), v24 != 944) || v8[3] != 12) && (v24 != 960 || v8[3] != 32) )
      {
        if ( (unsigned int)v11 < 0xD )
        {
          v19 = (_WORD *)(32LL * (unsigned int)v11 + a1 + 428);
          while ( !*((_BYTE *)v19 - 3) || (*v19 & 0x1000) != 0 )
          {
            v11 = (unsigned int)(v11 + 1);
            v19 += 16;
            if ( (unsigned int)v11 >= 0xD )
              goto LABEL_11;
          }
          v16 = v8[3] == 0;
          v20 = 5 * v11;
          v21 = v30;
          v22 = v8[4];
          *(_OWORD *)&v30[4 * v20] = *(_OWORD *)v8;
          *(_DWORD *)&v21[4 * v20 + 16] = v22;
          if ( v16 )
            v21[20 * v11] = 0;
          if ( *(_DWORD *)v7 == 3 && *((unsigned __int8 *)v7 + 8) == (_DWORD)v11 )
          {
            v6 = 16 * *(_DWORD *)(a1 + 980);
            v25 = MmMapIoSpaceEx(*(_QWORD *)((char *)v8 + v14 + 4) + *((unsigned int *)v7 + 3), v6, 516LL);
            v7[2] = v25;
            if ( !v25 )
            {
              v17 = -1073741670;
              goto LABEL_48;
            }
            v14 = v29;
          }
          v11 = (unsigned int)(v11 + 1);
        }
      }
LABEL_11:
      v8 += 5;
      if ( v8 >= &a2[5 * a2[4] + 5] )
        goto LABEL_12;
    }
  }
  while ( *v9 != 2 )
  {
LABEL_5:
    v9 += 20;
    if ( v9 >= (_BYTE *)&a2[5 * a2[4] + 5] )
      goto LABEL_6;
  }
  if ( !v10 )
  {
    InterruptConnectionData = PciGetInterruptConnectionData(a1, &v28);
    v10 = v28;
    v17 = InterruptConnectionData;
    if ( InterruptConnectionData < 0 )
      goto LABEL_48;
    v7 = a5;
  }
  v17 = PciProcessInterruptDescriptor(a1, v10, (__int64)v9, v13, (__int64)v7);
  if ( v17 >= 0 )
  {
    v7 = a5;
    ++v13;
    goto LABEL_5;
  }
LABEL_48:
  if ( *(_DWORD *)a5 == 3 )
  {
    v26 = (void *)*((_QWORD *)a5 + 2);
    if ( v26 )
      MmUnmapIoSpace(v26, v6);
  }
LABEL_13:
  if ( v10 )
    ExFreePoolWithTag(v10, 0x42696350u);
  return (unsigned int)v17;
}
