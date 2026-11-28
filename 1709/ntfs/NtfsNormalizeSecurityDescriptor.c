/*
 * XREFs of NtfsNormalizeSecurityDescriptor @ 0x1C002E5C4
 * Callers:
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00EECBC (GetSharedSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003C1F8 (NtfsIsZeroMemory.c)
 */

char __fastcall NtfsNormalizeSecurityDescriptor(void **a1, unsigned int a2, void **a3, _DWORD *a4)
{
  _DWORD *v4; // r14
  char v5; // r15
  _DWORD *v6; // rbp
  _DWORD *PoolWithTag; // rax
  __int64 v8; // rsi
  unsigned int v9; // r12d
  unsigned int v10; // r13d
  int v11; // r8d
  char *v12; // rdi
  unsigned __int16 *v13; // rbx
  __int64 v14; // rdx
  char *v15; // rdx
  unsigned int v16; // r14d
  __int64 v17; // rax
  _WORD *v18; // r12
  unsigned int v19; // ecx
  bool i; // cf
  unsigned __int16 v21; // ax
  SIZE_T v22; // rax
  int v23; // ebx
  int v24; // ecx
  unsigned __int8 *v25; // rdi
  ULONG v26; // ebx
  int v27; // eax
  int v28; // esi
  unsigned __int8 *v29; // rdi
  ULONG v30; // ebx
  void **v31; // rax
  int v33; // [rsp+20h] [rbp-68h]
  int v34; // [rsp+24h] [rbp-64h]
  char *v35; // [rsp+28h] [rbp-60h]
  _DWORD *v36; // [rsp+30h] [rbp-58h]
  unsigned int v38; // [rsp+98h] [rbp+10h]
  char v41; // [rsp+B0h] [rbp+28h]

  v4 = *a1;
  v36 = *a1;
  v5 = 0;
  v41 = 0;
  if ( a3 )
  {
    v6 = *a3;
    if ( *a3 )
      goto LABEL_5;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 0x5346744Eu);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    v41 = 1;
LABEL_5:
    LODWORD(v8) = 20;
    v33 = 1;
    v9 = 1;
    *(_OWORD *)v6 = *(_OWORD *)v4;
    v6[4] = v4[4];
    do
    {
      if ( v9 == 1 )
        v10 = v4[3];
      else
        v10 = v4[4];
      if ( v10 )
      {
        v11 = v8;
        v12 = (char *)v4 + v10;
        v34 = v8;
        if ( (_DWORD)v8 != v10 )
        {
          v5 = 1;
          if ( v9 == 1 )
            v6[3] = v8;
          else
            v6[4] = v8;
        }
        v13 = (unsigned __int16 *)(v12 + 8);
        v14 = (unsigned int)v8;
        v8 = (unsigned int)(v8 + 8);
        v15 = (char *)v6 + v14;
        v35 = v15;
        *(_QWORD *)v15 = *(_QWORD *)v12;
        if ( *((_WORD *)v12 + 2) )
        {
          v16 = 1;
          do
          {
            if ( *(char *)v13 >= 0 )
            {
              memmove((char *)v6 + (unsigned int)v8, v13, v13[1]);
              v17 = v13[1];
              v8 = (unsigned int)(v17 + v8);
              if ( !*(_BYTE *)v13 )
              {
                v18 = (unsigned __int16 *)((char *)v13 + v17);
                v19 = v16;
                for ( i = v16 < *((unsigned __int16 *)v12 + 2); ; i = v19 < *((unsigned __int16 *)v12 + 2) )
                {
                  v38 = v19;
                  if ( !i )
                    break;
                  if ( *(char *)v18 >= 0 )
                  {
                    v21 = v13[1];
                    if ( v18[1] == v21 )
                    {
                      v22 = RtlCompareMemory(v13, v18, v21);
                      v19 = v38;
                      if ( v22 == v13[1] )
                      {
                        *(_BYTE *)v18 |= 0x80u;
                        v5 = 1;
                      }
                    }
                  }
                  ++v19;
                  v18 = (_WORD *)((char *)v18 + (unsigned __int16)v18[1]);
                }
              }
              v15 = v35;
            }
            else
            {
              *(_BYTE *)v13 &= ~0x80u;
              --*((_WORD *)v15 + 2);
            }
            ++v16;
            v13 = (unsigned __int16 *)((char *)v13 + v13[1]);
          }
          while ( v16 - 1 < *((unsigned __int16 *)v12 + 2) );
          v4 = v36;
          v9 = v33;
          v11 = v34;
        }
        v23 = (v8 + 3) & 0xFFFFFFFC;
        v24 = v23 - v11;
        if ( v23 - v11 != *((unsigned __int16 *)v12 + 1) )
        {
          v5 = 1;
          *((_WORD *)v15 + 1) = v24;
        }
        if ( (unsigned int)v8 != ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( v11 == v10
            && v24 == *((unsigned __int16 *)v12 + 1)
            && !(unsigned __int8)NtfsIsZeroMemory((char *)v4 + v8, (unsigned int)(v23 - v8)) )
          {
            v5 = 1;
          }
          memset((char *)v6 + v8, 0, (unsigned int)(v23 - v8));
          LODWORD(v8) = (v8 + 3) & 0xFFFFFFFC;
        }
      }
      v33 = ++v9;
    }
    while ( v9 <= 2 );
    if ( (_DWORD)v8 != v4[1] )
    {
      v5 = 1;
      v6[1] = v8;
    }
    v25 = (unsigned __int8 *)v4 + (unsigned int)v4[1];
    v26 = RtlLengthRequiredSid(v25[1]);
    memmove((char *)v6 + (unsigned int)v6[1], v25, v26);
    v27 = v4[2];
    v28 = v26 + v8;
    if ( v27 )
    {
      if ( v28 != v27 )
      {
        v5 = 1;
        v6[2] = v28;
      }
      v29 = (unsigned __int8 *)v4 + (unsigned int)v4[2];
      v30 = RtlLengthRequiredSid(v29[1]);
      memmove((char *)v6 + (unsigned int)v6[2], v29, v30);
      v28 += v30;
    }
    if ( !v5 )
    {
      if ( v41 )
        ExFreePoolWithTag(v6, 0);
      goto LABEL_54;
    }
    v31 = a3;
    if ( a3 )
    {
      if ( !v41 )
        goto LABEL_50;
    }
    else
    {
      ExFreePoolWithTag(v4, 0);
      v31 = a1;
    }
    *v31 = v6;
LABEL_50:
    if ( a4 )
      *a4 = v28;
LABEL_54:
    LOBYTE(PoolWithTag) = v5;
  }
  return (char)PoolWithTag;
}
