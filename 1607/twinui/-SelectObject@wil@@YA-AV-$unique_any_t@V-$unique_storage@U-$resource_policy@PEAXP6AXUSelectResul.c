/*
 * XREFs of ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSelectResult@wil@@@Z$1?Close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x180557B70
 * Callers:
 *     _lambda_8104037cf2534a7fb160787021d7a2ec_::operator() @ 0x180555650 (_lambda_8104037cf2534a7fb160787021d7a2ec_--operator().c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall wil::SelectObject(_OWORD *a1, HDC a2, void *a3)
{
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h]

  *(_QWORD *)&v6 = SelectObject(a2, a3);
  result = a1;
  *((_QWORD *)&v6 + 1) = a2;
  *a1 = v6;
  return result;
}
