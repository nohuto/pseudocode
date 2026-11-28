/*
 * XREFs of ?wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z @ 0x18010EC2C
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802B5AF0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::wnf_publish_nothrow(wil *this, const struct _WNF_STATE_NAME *a2)
{
  return RtlPublishWnfStateData(WNF_SHEL_NEW_BROWSER_UNINSTALLED, 0LL, 0LL, 0, 0LL) | 0x10000000;
}
