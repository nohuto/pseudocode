/*
 * XREFs of ??_GEdgeUiHint@@EEAAPEAXI@Z @ 0x1803501E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x18035025C (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 */

EdgeUiHint *__fastcall EdgeUiHint::`scalar deleting destructor'(EdgeUiHint *this, char a2)
{
  *(_QWORD *)this = &EdgeUiHint::`vftable'{for `CWRLObjectWithSite'};
  *((_QWORD *)this + 2) = &EdgeUiHint::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil>,1,0>'};
  EdgeUiHint::DestroyHint(this, 1);
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)this + 7);
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
