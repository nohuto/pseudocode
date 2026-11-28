/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18009A8B0
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180098B18 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180099440 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180099588 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     GetGlobalAssocCounter @ 0x18009AA7C (GetGlobalAssocCounter.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18022F830 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 */

__int64 __fastcall _ComputeThumbailIDFromRecoveryEntry(const struct RECOVERY_ENTRY *a1, struct WTS_THUMBNAILID *a2)
{
  unsigned __int8 *v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  __int64 v18; // r10
  __int64 result; // rax
  const unsigned __int8 *v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // r11
  unsigned __int64 v23; // rax
  __int64 v24; // r11
  unsigned __int64 v25; // rbx
  unsigned __int8 v26[8]; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_WORD *)a1 & 3) == 1 )
  {
    v4 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&v4[2 * v5] );
      v6 = 0x95E729BA2C37FD21uLL;
      v7 = 2 * v5;
      if ( v7 )
      {
        v8 = v7;
        do
        {
          v6 ^= *v4++ + (v6 >> 2) + 2080 * v6;
          --v8;
        }
        while ( v8 );
      }
      v9 = v6 ^ ((v6 >> 2) + 2080 * v6 + *((unsigned __int8 *)a1 + 16));
      v10 = ((v9 >> 2) + 2080 * v9 + *((unsigned __int8 *)a1 + 17)) ^ v9;
      v11 = ((v10 >> 2) + 2080 * v10 + *((unsigned __int8 *)a1 + 18)) ^ v10;
      v12 = ((v11 >> 2) + 2080 * v11 + *((unsigned __int8 *)a1 + 19)) ^ v11;
      v13 = v12 ^ (*(unsigned __int8 *)a1 + (v12 >> 2) + 2080 * v12);
      v14 = ((v13 >> 2) + 2080 * v13 + *((unsigned __int8 *)a1 + 1)) ^ v13;
      *(_DWORD *)v26 = GetGlobalAssocCounter();
      v15 = v14 ^ (v26[0] + (v14 >> 2) + 2080 * v14);
      v16 = (v26[1] + (v15 >> 2) + 2080 * v15) ^ v15;
      v17 = (v26[2] + (v16 >> 2) + 2080 * v16) ^ v16;
      v18 = v17 ^ (v26[3] + (v17 >> 2) + 2080 * v17);
      goto LABEL_9;
    }
  }
  else if ( (*(_WORD *)a1 & 3) == 2 )
  {
    v20 = (const unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v20 )
    {
      v21 = CalculateHashKey(0x95E729BA2C37FD21uLL, v20, *((unsigned __int16 *)a1 + 8));
      v23 = CalculateHashKey(v21, (const unsigned __int8 *)(v22 + 16), 2u);
      v25 = CalculateHashKey(v23, (const unsigned __int8 *)(v24 + 18), 2u);
      *(_DWORD *)v26 = GetGlobalAssocCounter();
      v18 = CalculateHashKey(v25, v26, 4u);
LABEL_9:
      *(_QWORD *)a2->rgbKey = v18;
      result = 0LL;
      *(_QWORD *)&a2->rgbKey[8] = 0LL;
      return result;
    }
  }
  return 2147942487LL;
}
