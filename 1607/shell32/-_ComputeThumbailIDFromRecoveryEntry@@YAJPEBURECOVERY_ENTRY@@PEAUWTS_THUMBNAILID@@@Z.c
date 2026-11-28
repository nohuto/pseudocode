/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800C2910
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800C0E58 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800C1800 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800C1A3C (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18000CD04 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     GetGlobalAssocCounter @ 0x180019474 (GetGlobalAssocCounter.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _ComputeThumbailIDFromRecoveryEntry(const struct RECOVERY_ENTRY *a1, struct WTS_THUMBNAILID *a2)
{
  unsigned __int8 *v3; // rdx
  __int64 v4; // rax
  unsigned __int64 v5; // r9
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  int Value; // r14d
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  __int64 v18; // rax
  __int64 result; // rax
  char v20; // r15
  const unsigned __int8 *v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // r11
  unsigned __int64 v24; // rax
  __int64 v25; // r11
  unsigned __int64 v26; // rbx
  unsigned int v27; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 v28[4]; // [rsp+24h] [rbp-34h] BYREF

  if ( (*(_WORD *)a1 & 3) == 1 )
  {
    v3 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)&v3[2 * v4] );
      v5 = 0x95E729BA2C37FD21uLL;
      v6 = 2 * v4;
      if ( v6 )
      {
        v7 = v6;
        do
        {
          v5 ^= *v3++ + (v5 >> 2) + 2080 * v5;
          --v7;
        }
        while ( v7 );
      }
      v8 = v5 ^ ((v5 >> 2) + 2080 * v5 + *((unsigned __int8 *)a1 + 16));
      v9 = ((v8 >> 2) + 2080 * v8 + *((unsigned __int8 *)a1 + 17)) ^ v8;
      v10 = ((v9 >> 2) + 2080 * v9 + *((unsigned __int8 *)a1 + 18)) ^ v9;
      v11 = ((v10 >> 2) + 2080 * v10 + *((unsigned __int8 *)a1 + 19)) ^ v10;
      v12 = v11 ^ (*(unsigned __int8 *)a1 + (v11 >> 2) + 2080 * v11);
      v13 = ((v12 >> 2) + 2080 * v12 + *((unsigned __int8 *)a1 + 1)) ^ v12;
      Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
      if ( Value == dword_1806BA978 )
        goto LABEL_9;
      v20 = 0;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"GlobalAssocChangedCounter",
             (unsigned int *)v28) >= 0 )
      {
        v20 = 1;
        dword_1806BA974 = *(_DWORD *)v28;
      }
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"GlobalAssocChangedCounter",
             &v27) < 0 )
      {
        if ( !v20 )
          goto LABEL_9;
      }
      else
      {
        dword_1806BA970 = v27;
      }
      dword_1806BA978 = Value;
LABEL_9:
      *(_DWORD *)v28 = dword_1806BA974 + dword_1806BA970;
      v15 = v13 ^ ((unsigned __int8)(dword_1806BA974 + dword_1806BA970) + (v13 >> 2) + 2080 * v13);
      v16 = ((unsigned __int8)((unsigned __int16)(dword_1806BA974 + dword_1806BA970) >> 8) + (v15 >> 2) + 2080 * v15) ^ v15;
      v17 = ((unsigned __int8)((unsigned int)(dword_1806BA974 + dword_1806BA970) >> 16) + (v16 >> 2) + 2080 * v16) ^ v16;
      v18 = v17 ^ (((unsigned int)(dword_1806BA974 + dword_1806BA970) >> 24) + (v17 >> 2) + 2080 * v17);
LABEL_10:
      *(_QWORD *)a2->rgbKey = v18;
      result = 0LL;
      *(_QWORD *)&a2->rgbKey[8] = 0LL;
      return result;
    }
  }
  else if ( (*(_WORD *)a1 & 3) == 2 )
  {
    v21 = (const unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v21 )
    {
      v22 = CalculateHashKey(0x95E729BA2C37FD21uLL, v21, *((unsigned __int16 *)a1 + 8));
      v24 = CalculateHashKey(v22, (const unsigned __int8 *)(v23 + 16), 2u);
      v26 = CalculateHashKey(v24, (const unsigned __int8 *)(v25 + 18), 2u);
      *(_DWORD *)v28 = GetGlobalAssocCounter();
      v18 = CalculateHashKey(v26, v28, 4u);
      goto LABEL_10;
    }
  }
  return 2147942487LL;
}
