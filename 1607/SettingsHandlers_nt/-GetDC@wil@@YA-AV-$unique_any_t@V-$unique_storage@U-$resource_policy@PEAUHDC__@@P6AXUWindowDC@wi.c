/*
 * XREFs of ?GetDC@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUWindowDC@wil@@@Z$1?Close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@@Z @ 0x1800D5644
 * Callers:
 *     ?DoesSystemDpiMatchCurrentMonitorDpi@DisplayScalingSignoutWarning@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D53FC (-DoesSystemDpiMatchCurrentMonitorDpi@DisplayScalingSignoutWarning@DataModel@SystemSettings@@AEAA.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall wil::GetDC(_OWORD *a1)
{
  _OWORD *result; // rax
  __int128 DC; // [rsp+20h] [rbp-18h]

  DC = (unsigned __int64)GetDC(0LL);
  result = a1;
  *a1 = DC;
  return result;
}
