/*
 * XREFs of ?TranslateAcceleratorGlobal@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800D86E0
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F9390 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorGlobal(CExplorerBrowser *this, struct tagMSG *a2)
{
  CDUIViewFrame *v2; // rcx
  __int64 result; // rax
  __int64 (__fastcall *v4)(CDUIViewFrame *__hidden, struct tagMSG *); // rax

  v2 = (CDUIViewFrame *)*((_QWORD *)this + 31);
  result = 1LL;
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(CDUIViewFrame *__hidden, struct tagMSG *))(*(_QWORD *)v2 + 80LL);
    if ( v4 == CDUIViewFrame::TranslateAcceleratorGlobalVF )
      return CDUIViewFrame::TranslateAcceleratorGlobalVF(v2, a2);
    else
      return v4(v2, a2);
  }
  return result;
}
