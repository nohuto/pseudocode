/*
 * XREFs of ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000AF74
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000AE60 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18000AF40 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006C304 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

struct CChangeRegistration *__fastcall CChangeRegistration::Create(
        HWND a1,
        unsigned __int64 a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        int a7,
        const struct _ITEMIDLIST_ABSOLUTE *Src)
{
  unsigned int v11; // ebp
  CChangeRegistration *v12; // rax
  CChangeRegistration *v13; // rbx

  v11 = a2;
  v12 = (CChangeRegistration *)DirectUI::HAllocAndZero((DirectUI *)0x10, a2);
  v13 = v12;
  if ( v12 )
  {
    *((_DWORD *)v12 + 2) = a3;
    *((_DWORD *)v12 + 3) = a4;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 && !(unsigned int)CChangeRegistration::_Init(v13, a1, v11, a5, a6, a7, Src) )
  {
    CChangeRegistration::`scalar deleting destructor'(v13);
    return 0LL;
  }
  return v13;
}
