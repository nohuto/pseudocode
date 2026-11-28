/*
 * XREFs of RtlpFindNamedVerChild @ 0x1802CAFA4
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1802CAA04 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpGetFirstVerChild @ 0x1802CB2B8 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x1802CB360 (RtlpGetNextVerSibling.c)
 *     RtlpUntrustedStringLengthW @ 0x1802CB450 (RtlpUntrustedStringLengthW.c)
 */

unsigned __int64 __fastcall RtlpFindNamedVerChild(unsigned __int16 *a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v9; // rdi
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 i; // rax
  const wchar_t *v12; // rcx
  unsigned __int64 v13; // rbx

  v4 = *a1;
  v9 = 0LL;
  NextVerSibling = RtlpGetNextVerSibling(a1, a2);
  if ( NextVerSibling )
  {
    for ( i = RtlpGetFirstVerChild(a1, a2); ; i = RtlpGetNextVerSibling(a1, v13) )
    {
      v13 = i;
      if ( !i || i >= NextVerSibling )
        break;
      if ( a4 == RtlpUntrustedStringLengthW(i + 6, a1, v4) && !_wcsicmp(a3, v12) )
        return v13;
    }
  }
  return v9;
}
