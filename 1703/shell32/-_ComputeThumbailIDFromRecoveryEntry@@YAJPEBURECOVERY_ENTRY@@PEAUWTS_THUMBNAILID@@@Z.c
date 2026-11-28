/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180037670
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180035F74 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180036738 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800368A0 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x1800111C8 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     GetGlobalAssocCounter @ 0x18001E738 (GetGlobalAssocCounter.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
  int Value; // edi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  __int64 result; // rax
  char v21; // si
  const unsigned __int8 *v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // r11
  unsigned __int64 v25; // rax
  __int64 v26; // r11
  unsigned __int64 v27; // rbx
  unsigned int v28; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 v29[4]; // [rsp+24h] [rbp-34h] BYREF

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
      Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
      if ( Value == dword_1805EC1E4 )
        goto LABEL_9;
      v21 = 0;
      if ( (int)SHRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  (unsigned int *)v29) >= 0 )
      {
        v21 = 1;
        dword_1805EC1E0 = *(_DWORD *)v29;
      }
      if ( (int)SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  &v28) < 0 )
      {
        if ( !v21 )
          goto LABEL_9;
      }
      else
      {
        dword_1805EC1DC = v28;
      }
      dword_1805EC1E4 = Value;
LABEL_9:
      *(_DWORD *)v29 = dword_1805EC1E0 + dword_1805EC1DC;
      v16 = v14 ^ ((unsigned __int8)(dword_1805EC1E0 + dword_1805EC1DC) + (v14 >> 2) + 2080 * v14);
      v17 = ((unsigned __int8)((unsigned __int16)(dword_1805EC1E0 + dword_1805EC1DC) >> 8) + (v16 >> 2) + 2080 * v16) ^ v16;
      v18 = ((unsigned __int8)((unsigned int)(dword_1805EC1E0 + dword_1805EC1DC) >> 16) + (v17 >> 2) + 2080 * v17) ^ v17;
      v19 = v18 ^ (((unsigned int)(dword_1805EC1E0 + dword_1805EC1DC) >> 24) + (v18 >> 2) + 2080 * v18);
LABEL_10:
      *(_QWORD *)a2->rgbKey = v19;
      result = 0LL;
      *(_QWORD *)&a2->rgbKey[8] = 0LL;
      return result;
    }
  }
  else if ( (*(_WORD *)a1 & 3) == 2 )
  {
    v22 = (const unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v22 )
    {
      v23 = CalculateHashKey(0x95E729BA2C37FD21uLL, v22, *((unsigned __int16 *)a1 + 8));
      v25 = CalculateHashKey(v23, (const unsigned __int8 *)(v24 + 16), 2u);
      v27 = CalculateHashKey(v25, (const unsigned __int8 *)(v26 + 18), 2u);
      *(_DWORD *)v29 = GetGlobalAssocCounter();
      v19 = CalculateHashKey(v27, v29, 4u);
      goto LABEL_10;
    }
  }
  return 2147942487LL;
}
