/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180071020
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800EF638 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800EFDA4 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800EFF20 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     CalculateHashKey @ 0x180003F98 (CalculateHashKey.c)
 *     GetGlobalAssocCounter @ 0x180019250 (GetGlobalAssocCounter.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
  unsigned __int64 v18; // rax
  __int64 result; // rax
  char v20; // r15
  unsigned __int8 *v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // r11
  unsigned __int64 v24; // rax
  __int64 v25; // r11
  unsigned __int64 v26; // rbx
  int v27; // [rsp+20h] [rbp-38h] BYREF
  int GlobalAssocCounter; // [rsp+24h] [rbp-34h] BYREF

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
      if ( Value == dword_180707D38 )
        goto LABEL_9;
      v20 = 0;
      if ( (int)SHRegGetDWORDW(
                  -2147483646LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  &GlobalAssocCounter) >= 0 )
      {
        v20 = 1;
        dword_180707D34 = GlobalAssocCounter;
      }
      if ( (int)SHRegGetDWORDW(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  &v27) < 0 )
      {
        if ( !v20 )
          goto LABEL_9;
      }
      else
      {
        dword_180707D30 = v27;
      }
      dword_180707D38 = Value;
LABEL_9:
      GlobalAssocCounter = dword_180707D34 + dword_180707D30;
      v15 = v13 ^ ((unsigned __int8)(dword_180707D34 + dword_180707D30) + (v13 >> 2) + 2080 * v13);
      v16 = ((unsigned __int8)((unsigned __int16)(dword_180707D34 + dword_180707D30) >> 8) + (v15 >> 2) + 2080 * v15) ^ v15;
      v17 = ((unsigned __int8)((unsigned int)(dword_180707D34 + dword_180707D30) >> 16) + (v16 >> 2) + 2080 * v16) ^ v16;
      v18 = v17 ^ (((unsigned int)(dword_180707D34 + dword_180707D30) >> 24) + (v17 >> 2) + 2080 * v17);
LABEL_10:
      *(_QWORD *)a2->rgbKey = v18;
      result = 0LL;
      *(_QWORD *)&a2->rgbKey[8] = 0LL;
      return result;
    }
  }
  else if ( (*(_WORD *)a1 & 3) == 2 )
  {
    v21 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v21 )
    {
      v22 = CalculateHashKey(0x95E729BA2C37FD21uLL, v21, *((unsigned __int16 *)a1 + 8));
      v24 = CalculateHashKey(v22, (unsigned __int8 *)(v23 + 16), 2u);
      v26 = CalculateHashKey(v24, (unsigned __int8 *)(v25 + 18), 2u);
      GlobalAssocCounter = GetGlobalAssocCounter();
      v18 = CalculateHashKey(v26, (unsigned __int8 *)&GlobalAssocCounter, 4u);
      goto LABEL_10;
    }
  }
  return 2147942487LL;
}
