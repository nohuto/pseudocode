/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180065218
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18003B578 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18003E660 (RegEnumKeyExW.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800CCD80 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ecx
  WCHAR *v7; // r14
  char v8; // bp
  int v9; // r15d
  __int64 v10; // rdi
  LSTATUS v11; // eax
  signed int v12; // esi
  int v13; // edi
  DWORD v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  _BYTE *v21; // rax
  unsigned int v22; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cchName; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1[3];
  v3 = *((_DWORD *)a1 + 4);
  if ( v3 < v2 )
  {
    v4 = -1;
    v5 = -2147024362;
  }
  else
  {
    v4 = v3 - v2;
    v5 = 0;
  }
  v6 = 0;
  if ( v5 >= 0 )
    v6 = v4;
  if ( !*a1 || v6 < 0x1C )
    goto LABEL_29;
  v7 = (WCHAR *)(*a1 + 24LL);
  v8 = 0;
  cchName = ((unsigned __int64)v6 - 24) >> 1;
  while ( 1 )
  {
    v9 = 0;
    if ( v8 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    v10 = a1[5];
    v11 = RegEnumKeyExW(*(HKEY *)v10, *(_DWORD *)(v10 + 8), v7, &cchName, 0LL, 0LL, 0LL, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v12 >= 0 )
    {
      ++*(_DWORD *)(v10 + 8);
      v9 = 1;
LABEL_14:
      v13 = 0;
      if ( v12 < 0 )
        v13 = v12;
      goto LABEL_16;
    }
    if ( v12 == -2147024637 || v12 == -2147024662 )
      goto LABEL_14;
    Logging::LogReadSettingError(v12);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
      (const char *)(unsigned int)v12);
    v20 = CommonHelper::ConvertToStateError(v12, 0x80073DC5, v18, v19, v22);
    v13 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
        (const char *)(unsigned int)v20);
LABEL_16:
    if ( v8 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    if ( v13 == -2147024637 )
      return 2147942659LL;
    if ( v13 >= 0 )
      break;
    if ( v13 != -2147024662 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
        (const char *)(unsigned int)v13);
      return (unsigned int)v13;
    }
    if ( v8 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x15F,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
               (const char *)0x54F);
LABEL_29:
    cchName = 256;
    v7 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v8 = 1;
  }
  v14 = 2 * cchName + 26;
  *(_DWORD *)a1[3] += v14;
  if ( v8 )
  {
    v21 = (_BYTE *)a1[4];
    if ( !*v21 )
      *v21 = 1;
  }
  else
  {
    v15 = a1[1];
    if ( v15 )
      *(_QWORD *)(v15 + 16) = *a1;
    *(_DWORD *)*a1 = v9;
    *(_QWORD *)(*a1 + 8LL) = v7;
    *(_QWORD *)(*a1 + 16LL) = 0LL;
    v16 = *a1 + v14;
    a1[1] = *a1;
    *a1 = v16;
  }
  return 0LL;
}
