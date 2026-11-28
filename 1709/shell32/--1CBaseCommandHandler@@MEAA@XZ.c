/*
 * XREFs of ??1CBaseCommandHandler@@MEAA@XZ @ 0x1804D9EE8
 * Callers:
 *     ??_ECBaseCommandHandler@@MEAAPEAXI@Z @ 0x1804D9F30 (--_ECBaseCommandHandler@@MEAAPEAXI@Z.c)
 *     ??_ECLambdaCommandHandler@@UEAAPEAXI@Z @ 0x1804D9F60 (--_ECLambdaCommandHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseCommandHandler::~CBaseCommandHandler(CBaseCommandHandler *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CBaseCommandHandler::`vftable'{for `IPopupCommandHandler'};
  *((_QWORD *)this + 1) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v2);
  *((_DWORD *)this + 5) = -1073741823;
}
