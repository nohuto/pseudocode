/*
 * XREFs of ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x1804899C0
 * Callers:
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x1804A2D20 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CPickerController::_InitializePLMNotificationComponents(CPickerController *this)
{
  bool v1; // al
  __int64 v3; // rbx
  __int64 v4; // rdi
  HRESULT result; // eax

  v1 = 0;
  if ( !*((_QWORD *)this + 15) )
    goto LABEL_10;
  v3 = 0LL;
  do
  {
    if ( (_DWORD)v3 )
      break;
    v1 = CompareStringOrdinal(*((LPCWCH *)this + 15), -1, (LPCWCH)(&off_180629078)[v3], -1, 1) == 2;
    v3 = 1LL;
  }
  while ( !v1 );
  if ( !v1
    || !*((_QWORD *)this + 18)
    || !*((_QWORD *)this + 65)
    && (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 65),
        CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (LPVOID *)this + 65) < 0)
    || (v4 = *((_QWORD *)this + 65),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63),
        result = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   &SID_ProcessLifetimeManagerControl,
                   &GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca,
                   (char *)this + 504),
        result < 0) )
  {
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
    return CoCreateInstance(
             &CLSID_PackageDebugSettings,
             0LL,
             1u,
             &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
             (LPVOID *)this + 62);
  }
  return result;
}
