/*
 * XREFs of ??_ECSearchSuggestionsService@@EEAAPEAXI@Z @ 0x1804C17E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CSearchSuggestionsService *__fastcall CSearchSuggestionsService::`vector deleting destructor'(
        CSearchSuggestionsService *this,
        char a2)
{
  *(_QWORD *)this = &CSearchSuggestionsService::`vftable';
  *((_QWORD *)this + 2) = &CSearchSuggestionsService::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CSearchSuggestionsService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
