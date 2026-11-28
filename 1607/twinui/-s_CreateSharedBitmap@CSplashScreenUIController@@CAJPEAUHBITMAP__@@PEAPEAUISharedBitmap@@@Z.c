/*
 * XREFs of ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x1801A52D8
 * Callers:
 *     _lambda_563e679ae99e1d4485be8d9d5d5b4114_::operator() @ 0x18051BBF8 (_lambda_563e679ae99e1d4485be8d9d5d5b4114_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenUIController::s_CreateSharedBitmap(HBITMAP ho, LPVOID *ppv)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, ppv);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, ho, 2LL),
        Instance < 0) )
  {
    DeleteObject(ho);
  }
  return (unsigned int)Instance;
}
