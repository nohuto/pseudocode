/*
 * XREFs of NlsSetUserLocale @ 0x1800BF13C
 * Callers:
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x1800045F0 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180004620 (NlsWriteEtwEvent.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     CheckGroupPolicyEnabled @ 0x1800B4900 (CheckGroupPolicyEnabled.c)
 *     SetCurrentUserRegValue @ 0x1800B6DF8 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800BF084 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall NlsSetUserLocale(const wchar_t *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 NamedLocaleHashNode; // rax
  __int64 v7; // rdi
  __int64 result; // rax
  _WORD *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  HANDLE *CurrentNlsCache; // rax
  const wchar_t *v16; // [rsp+20h] [rbp-38h] BYREF
  int EtwStringByteSize; // [rsp+28h] [rbp-30h]
  int v18; // [rsp+2Ch] [rbp-2Ch]

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0LL, a3, a4);
  v7 = NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) != 0 )
    return 123LL;
  if ( (*(_BYTE *)(NamedLocaleHashNode + 68) & 2) != 0
    && (unsigned int)CheckGroupPolicyEnabled(L"CustomLocalesNoSelect", 1) )
  {
    v16 = a1;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
    v18 = 0;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_CUSTOM_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v16);
    return 1260LL;
  }
  else
  {
    v9 = *(_WORD **)(v7 + 24);
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    SetCurrentUserRegValue(L"LocaleName", v9, v10 + 1);
    CurrentNlsCache = GetCurrentNlsCache(v12, v11, v13, v14);
    NlsClearAndSpinCache((__int64)CurrentNlsCache);
    result = 0LL;
    *a2 = v7;
  }
  return result;
}
