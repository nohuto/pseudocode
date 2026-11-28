/*
 * XREFs of RtlpFindNamedVerChild @ 0x18010D620
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18010D080 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpGetFirstVerChild @ 0x18010D934 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x18010D9DC (RtlpGetNextVerSibling.c)
 *     RtlpUntrustedStringLengthW @ 0x18010DACC (RtlpUntrustedStringLengthW.c)
 */

unsigned __int64 __fastcall RtlpFindNamedVerChild(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v9; // rdi
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 i; // rax
  unsigned __int64 v12; // rbx

  v4 = *a1;
  v9 = 0LL;
  NextVerSibling = RtlpGetNextVerSibling(a1, a2);
  if ( NextVerSibling )
  {
    for ( i = RtlpGetFirstVerChild(a1, a2); ; i = RtlpGetNextVerSibling(a1, v12) )
    {
      v12 = i;
      if ( !i || i >= NextVerSibling )
        break;
      if ( a4 == RtlpUntrustedStringLengthW(i + 6, a1, v4) && !(unsigned int)_o__wcsicmp(a3) )
        return v12;
    }
  }
  return v9;
}
