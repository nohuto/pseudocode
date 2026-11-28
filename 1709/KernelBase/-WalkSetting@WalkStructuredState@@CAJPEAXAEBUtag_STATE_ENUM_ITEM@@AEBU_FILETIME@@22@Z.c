/*
 * XREFs of ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800CE390
 * Callers:
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800CE53C (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18003A984 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x1800788F0 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1800CE0E0 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall WalkStructuredState::WalkSetting(
        HKEY *a1,
        const struct tag_STATE_ENUM_ITEM *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4,
        const struct _FILETIME *a5)
{
  HKEY v5; // r15
  unsigned int v6; // edi
  const WCHAR *v8; // r8
  unsigned int ValueW; // eax
  char *pvData; // rbx
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rdx
  DWORD v17; // esi
  DWORD v18; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  SIZE_T Size; // [rsp+80h] [rbp+8h] BYREF
  DWORD dwType; // [rsp+88h] [rbp+10h] BYREF

  v5 = *a1;
  v6 = 0;
  v8 = (const WCHAR *)*((_QWORD *)a2 + 1);
  LODWORD(Size) = 0;
  ValueW = RegGetValueW(v5, 0LL, v8, 0xFFFFu, 0LL, 0LL, (LPDWORD)&Size);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x86,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
             (const char *)ValueW);
  pvData = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  if ( pvData )
  {
    v15 = RegGetValueW(v5, 0LL, *((LPCWSTR *)a2 + 1), 0xFFFFu, &dwType, pvData, (LPDWORD)&Size);
    if ( v15 )
    {
      v16 = 139LL;
LABEL_16:
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v16,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
             (const char *)v15);
      goto LABEL_17;
    }
    v17 = Size;
    if ( (unsigned int)Size >= 8 )
    {
      if ( (unsigned int)SettingsTypeSystem::StateRegTypeToStateType(dwType) != 39 )
      {
        if ( !StateFileTime::IsInRange(a3, a4, (const struct _FILETIME *)&pvData[v17 - 8]) )
          goto LABEL_17;
        v18 = dwType;
        *(struct _FILETIME *)&pvData[v17 - 8] = *a5;
        v15 = RegSetValueExW(v5, *((LPCWSTR *)a2 + 1), 0, v18, (const BYTE *)pvData, v17);
        if ( !v15 )
          goto LABEL_17;
        v16 = 154LL;
        goto LABEL_16;
      }
      v14 = 145LL;
    }
    else
    {
      v14 = 142LL;
    }
    v6 = -2147024883;
    goto LABEL_12;
  }
  v6 = -2147024882;
  v14 = 137LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
    (const char *)v6);
LABEL_17:
  AutoPtrRtlHeapDeallocate<unsigned char>(pvData);
  return v6;
}
