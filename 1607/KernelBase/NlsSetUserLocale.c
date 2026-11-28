/*
 * XREFs of NlsSetUserLocale @ 0x1800AC5F0
 * Callers:
 *     NlsUpdateLocale @ 0x1800A4520 (NlsUpdateLocale.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005F38 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005F60 (NlsWriteEtwEvent.c)
 *     CheckGroupPolicyEnabled @ 0x180008C60 (CheckGroupPolicyEnabled.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     SetUserInfo @ 0x1800A5CDC (SetUserInfo.c)
 */

__int64 __fastcall NlsSetUserLocale(const wchar_t *a1, unsigned int **a2, __int64 a3)
{
  unsigned int *NamedLocaleHashNode; // rax
  unsigned int *v6; // rdi
  __int64 result; // rax
  _WORD *v8; // rdx
  __int64 v9; // rax
  const wchar_t *v10; // [rsp+20h] [rbp-38h] BYREF
  int EtwStringByteSize; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+2Ch] [rbp-2Ch]

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0LL, a3);
  v6 = NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (NamedLocaleHashNode[17] & 0x10) != 0 )
    return 123LL;
  if ( (NamedLocaleHashNode[17] & 2) != 0 && (unsigned int)CheckGroupPolicyEnabled((__int64)L"CustomLocalesNoSelect", 1) )
  {
    v10 = a1;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
    v12 = 0;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_CUSTOM_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v10);
    return 1260LL;
  }
  else
  {
    v8 = (_WORD *)*((_QWORD *)v6 + 3);
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    SetUserInfo(L"LocaleName", v8, v9 + 1);
    result = 0LL;
    *a2 = v6;
  }
  return result;
}
