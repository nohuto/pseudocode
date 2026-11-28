/*
 * XREFs of ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18003B944
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18003B74C (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     RegEnumValueW @ 0x18003D6F0 (RegEnumValueW.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800CCD80 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall RegValueItemFetcher::operator()(__int64 a1, WCHAR *a2, DWORD *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  DWORD v8; // edx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  signed int v12; // ebx
  unsigned int v13; // eax
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // [rsp+20h] [rbp-28h]
  int v18; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v20; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v8 = *(_DWORD *)(a1 + 8);
  v10 = *(HKEY *)a1;
  v20 = 0;
  v11 = RegEnumValueW(v10, v8, a2, a3, 0LL, &v20, 0LL, 0LL);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  if ( v12 >= 0 )
  {
    if ( v20 - 100000001 > 0x24 )
      v13 = 39;
    else
      v13 = dword_1801A5564[2 * v20 - 200000000];
    if ( v13 == 13 )
      *a4 = 3;
    else
      *a4 = v13 != 39 ? 2 : 0;
    ++*(_DWORD *)(a1 + 8);
    goto LABEL_9;
  }
  if ( v12 == -2147024637 || v12 == -2147024662 )
  {
LABEL_9:
    if ( v12 < 0 )
      return (unsigned int)v12;
    return v4;
  }
  Logging::LogReadSettingError(v12);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x6E,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
    (const char *)(unsigned int)v12,
    v17);
  v15 = CommonHelper::ConvertToStateError(v12, -2147009082);
  v16 = v15;
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statecontainerenum.hpp",
      (const char *)(unsigned int)v15,
      v18);
  return v16;
}
