/*
 * XREFs of BuildFunctionConfigurationDescriptor @ 0x1C0005520
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF__HEX_ @ 0x1C00057B0 (WPP_RECORDER_SF__HEX_.c)
 *     memmove @ 0x1C0008700 (memmove.c)
 *     memset @ 0x1C0008A40 (memset.c)
 */

__int64 __fastcall BuildFunctionConfigurationDescriptor(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v4; // r11
  __int64 v6; // rcx
  __int64 v7; // rbp
  unsigned __int16 v8; // si
  unsigned int v9; // eax
  unsigned __int64 v10; // r14
  unsigned __int8 ***v11; // r8
  __int64 v12; // r9
  unsigned __int8 *v13; // rcx
  _BYTE *v14; // r10
  unsigned __int8 v15; // dl
  char *PoolWithTag; // rax
  char *v17; // rdi
  char *v18; // r15
  __int64 v19; // r12
  char v20; // al
  unsigned __int16 v21; // bp
  unsigned __int8 *v22; // rdx
  unsigned __int8 *v23; // rbx
  unsigned __int8 v24; // cl
  __int64 v25; // rax
  unsigned int v26; // ecx
  int v27; // edx
  int v28; // r8d
  unsigned int v29; // ebx
  __int64 v31; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v32; // [rsp+40h] [rbp-58h] BYREF
  __int16 v33; // [rsp+48h] [rbp-50h]
  __int64 v34; // [rsp+A0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 232);
  v6 = *(_QWORD *)(a1 + 240);
  v31 = v6;
  v34 = v4;
  if ( a3 < 9 || !a2 )
  {
    *a4 = 0;
    return 3221225990LL;
  }
  v7 = *(_QWORD *)(v4 + 56);
  v8 = 9;
  v9 = *(_DWORD *)(a1 + 12);
  v10 = v7 + *(unsigned __int16 *)(v7 + 2);
  if ( v9 )
  {
    v11 = *(unsigned __int8 ****)(v6 + 8);
    v12 = v9;
    do
    {
      v13 = **v11;
      v14 = v13 + 2;
      do
      {
        v15 = *v13;
        if ( *v13 < 2u )
          break;
        if ( v13[1] != 11 || (*(_DWORD *)(v4 + 1224) & 2) != 0 )
          v8 += v15;
        v13 += v15;
        if ( (unsigned __int64)v13 >= v10 )
          break;
      }
      while ( v13[1] != 4 || v13[2] == *v14 );
      ++v11;
      --v12;
    }
    while ( v12 );
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), v8, 0x43627355u);
  v17 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v8);
    if ( v8 >= 9u )
    {
      v18 = v17 + 9;
      *(_QWORD *)v17 = *(_QWORD *)v7;
      v19 = 0LL;
      v20 = *(_BYTE *)(v7 + 8);
      v21 = v8 - 9;
      for ( v17[8] = v20; (unsigned int)v19 < *(_DWORD *)(a1 + 12); v19 = (unsigned int)(v19 + 1) )
      {
        v22 = **(unsigned __int8 ***)(*(_QWORD *)(v31 + 8) + 8 * v19);
        v32 = v22;
        v23 = v22;
        do
        {
          v24 = *v23;
          if ( *v23 < 2u )
            break;
          if ( v23[1] != 11 || (*(_DWORD *)(v34 + 1224) & 2) != 0 )
          {
            if ( v21 < v24 )
              goto LABEL_34;
            memmove(v18, v23, v24);
            v25 = *v23;
            v22 = v32;
            v18 += v25;
            v21 -= v25;
          }
          v23 += *v23;
          if ( (unsigned __int64)v23 >= v10 )
            break;
        }
        while ( v23[1] != 4 || v23[2] == v22[2] );
      }
      v17[4] = *(_BYTE *)(a1 + 12);
      *((_WORD *)v17 + 1) = v8;
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 232) + 1362LL) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
          v17[7] |= 0x20u;
        else
          v17[7] &= ~0x20u;
      }
      v26 = a3;
      if ( a3 > v8 )
        v26 = v8;
      *a4 = v26;
      memmove(a2, v17, v26);
      v33 = *(_WORD *)a4;
      v32 = a2;
      WPP_RECORDER_SF__HEX_(
        *(_QWORD *)(v34 + 1368),
        v27,
        v28,
        24,
        (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
        (__int64)&v32);
      v29 = 0;
      goto LABEL_29;
    }
LABEL_34:
    v29 = -1073741668;
  }
  else
  {
    v29 = -1073741670;
  }
  *a4 = 0;
LABEL_29:
  if ( v17 )
    ExFreePoolWithTag(v17, 0x43627355u);
  return v29;
}
