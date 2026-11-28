/*
 * XREFs of NlsSetUserLocale @ 0x1800C1FA0
 * Callers:
 *     NlsUpdateLocale @ 0x1800B8BA0 (NlsUpdateLocale.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005CA8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005CD0 (NlsWriteEtwEvent.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     CheckGroupPolicyEnabled @ 0x1800B6B00 (CheckGroupPolicyEnabled.c)
 *     SetCurrentUserRegValue @ 0x1800B93E8 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800C1EE8 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall NlsSetUserLocale(unsigned __int16 *a1, unsigned int **a2)
{
  unsigned int *NamedLocaleHashNode; // rax
  unsigned int *v5; // rdi
  __int64 result; // rax
  _WORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  HANDLE *CurrentNlsCache; // rax
  unsigned __int16 *v14; // [rsp+20h] [rbp-38h] BYREF
  int EtwStringByteSize; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+2Ch] [rbp-2Ch]

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v5 = NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (NamedLocaleHashNode[17] & 0x10) != 0 )
    return 123LL;
  if ( (NamedLocaleHashNode[17] & 2) != 0 && (unsigned int)CheckGroupPolicyEnabled(L"CustomLocalesNoSelect", 1) )
  {
    v14 = a1;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
    v16 = 0;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_CUSTOM_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v14);
    return 1260LL;
  }
  else
  {
    v7 = (_WORD *)*((_QWORD *)v5 + 3);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    SetCurrentUserRegValue(L"LocaleName", v7, v8 + 1);
    CurrentNlsCache = GetCurrentNlsCache(v10, v9, v11, v12);
    NlsClearAndSpinCache((__int64)CurrentNlsCache);
    result = 0LL;
    *a2 = v5;
  }
  return result;
}
