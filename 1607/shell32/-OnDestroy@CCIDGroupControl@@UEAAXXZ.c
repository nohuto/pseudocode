/*
 * XREFs of ?OnDestroy@CCIDGroupControl@@UEAAXXZ @ 0x18012EA10
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CCIDGroupControl::OnDestroy(CCIDGroupControl *this)
{
  void *v2; // rcx
  void *v3; // rcx

  SafeRelease<IViewSettings>((__int64 *)this + 25);
  CoTaskMemFree(*((LPVOID *)this + 26));
  v2 = (void *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 26) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 27) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 28) = 0LL;
  DirectUI::Element::OnDestroy(this);
}
