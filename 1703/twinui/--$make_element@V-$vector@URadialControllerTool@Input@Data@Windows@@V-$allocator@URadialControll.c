/*
 * XREFs of ??$make_element@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YA?AURadialControllerTool@Input@Data@Windows@@AEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1802BE728
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1802BFA90 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     <none>
 */

Windows::Data::Input::RadialControllerTool *__fastcall bond::make_element<std::vector<Windows::Data::Input::RadialControllerTool>>(
        Windows::Data::Input::RadialControllerTool *result,
        std::vector<Windows::Data::Input::RadialControllerTool> *__formal)
{
  Windows::Data::Input::RadialControllerTool *v2; // rax

  result->toolId = 256;
  result->iconText._Mysize = 0LL;
  result->iconText._Myres = 7LL;
  result->iconText._Bx._Buf[0] = 0;
  result->displayName._Myres = 7LL;
  v2 = result;
  result->displayName._Mysize = 0LL;
  result->displayName._Bx._Buf[0] = 0;
  result->virtualKeyActions.left._Myfirst = 0LL;
  result->virtualKeyActions.left._Mylast = 0LL;
  result->virtualKeyActions.left._Myend = 0LL;
  result->virtualKeyActions.right._Myfirst = 0LL;
  result->virtualKeyActions.right._Mylast = 0LL;
  result->virtualKeyActions.right._Myend = 0LL;
  result->virtualKeyActions.click._Myfirst = 0LL;
  result->virtualKeyActions.click._Mylast = 0LL;
  result->virtualKeyActions.click._Myend = 0LL;
  return v2;
}
