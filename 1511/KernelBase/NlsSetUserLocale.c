/*
 * XREFs of NlsSetUserLocale @ 0x1800AD6E0
 * Callers:
 *     NlsUpdateLocale @ 0x1800A5620 (NlsUpdateLocale.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x1800043F8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180004420 (NlsWriteEtwEvent.c)
 *     CheckGroupPolicyEnabled @ 0x180006830 (CheckGroupPolicyEnabled.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     SetUserInfo @ 0x1800A6DDC (SetUserInfo.c)
 */

__int64 __fastcall NlsSetUserLocale(const wchar_t *a1, __int64 *a2)
{
  __int64 NamedLocaleHashNode; // rax
  __int64 v5; // rdi
  __int64 result; // rax
  _WORD *v7; // rdx
  __int64 v8; // rax
  const wchar_t *v9; // [rsp+20h] [rbp-38h] BYREF
  int EtwStringByteSize; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+2Ch] [rbp-2Ch]

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v5 = NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) != 0 )
    return 123LL;
  if ( (*(_BYTE *)(NamedLocaleHashNode + 68) & 2) != 0
    && (unsigned int)CheckGroupPolicyEnabled((__int64)L"CustomLocalesNoSelect", 1) )
  {
    v9 = a1;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
    v11 = 0;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_CUSTOM_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v9);
    return 1260LL;
  }
  else
  {
    v7 = *(_WORD **)(v5 + 24);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    SetUserInfo(L"LocaleName", v7, v8 + 1);
    result = 0LL;
    *a2 = v5;
  }
  return result;
}
