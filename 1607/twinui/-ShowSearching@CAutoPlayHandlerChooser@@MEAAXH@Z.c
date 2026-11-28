/*
 * XREFs of ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1802E3660
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1802E6B10 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1802E382C (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180580410 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowSearching(CAutoPlayHandlerChooser *this, int a2)
{
  __int64 v3; // rcx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbp
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = 0;
  v3 = *((_QWORD *)this + 26);
  if ( !v3 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 352LL))(v3, &v15) >= 0 )
  {
    v5 = StrToID(L"ScanningProgressBar");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v5);
    v7 = StrToID(L"SearchingText");
    v8 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v7);
    v9 = StrToID(L"DetailText");
    v10 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v9);
    v11 = v10;
    if ( a2 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 248LL))(this, 0LL);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 240LL))(this, 0LL);
      if ( Descendent && v8 && v11 )
      {
        if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 9977LL, &pv, v12) >= 0 )
        {
          DirectUI::Element::SetContentString(v11, (const unsigned __int16 *)pv);
          CoTaskMemFree(pv);
        }
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetLayoutPos(v8, 1);
      }
    }
    else if ( Descendent && v8 && v10 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v8, -3);
      DirectUI::Element::SetContentString(v11, *((const unsigned __int16 **)this + 39));
    }
    v13 = *((_QWORD *)this + 26);
    if ( v13 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 360LL))(v13, v15);
  }
  *((_DWORD *)this + 32) = a2;
}
