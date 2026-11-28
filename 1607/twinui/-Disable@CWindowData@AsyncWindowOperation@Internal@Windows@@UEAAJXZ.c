/*
 * XREFs of ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1802CE3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800B5A38 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z @ 0x1802D7FB0 (-_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CA_NPEAUHWND__@@@Z.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x18045F07C (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1805903F8 (-IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180592038 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Disable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  int *v2; // r8
  signed int IsHostedWindow; // esi
  char v4; // r14
  HWND v5; // rdx
  void **v6; // r9
  char *v7; // rdx
  __int64 *v8; // rax
  int v9; // eax
  struct _GUID v11; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int8 *Data4; // [rsp+70h] [rbp+40h] BYREF

  if ( IsWindow(*((HWND *)this + 6)) )
  {
    IsHostedWindow = 0;
    if ( !*((_BYTE *)this + 60) )
    {
      v4 = *((_DWORD *)this + 14) & 1;
      if ( (*((_DWORD *)this + 14) & 4) != 0 )
        goto LABEL_8;
      IsHostedWindow = CallerIdentity::IsHostedWindow(*((HWND *)this + 6), (HWND)&v11, v2);
      if ( IsHostedWindow >= 0 )
      {
        if ( v11.Data1 )
          IsHostedWindow = -2147467259;
        if ( IsHostedWindow >= 0 )
        {
LABEL_8:
          *(_QWORD *)&v11.Data1 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          if ( (int)CallerIdentity::GetCoreApplicationViewForWindow(*((CallerIdentity **)this + 6), v5, &v11, v6) >= 0 )
          {
            v7 = (char *)this + 8;
            if ( this == (Windows::Internal::AsyncWindowOperation::CWindowData *)8 )
              v7 = 0LL;
            if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)&v11.Data1 + 88LL))(
                   *(_QWORD *)&v11.Data1,
                   v7,
                   (char *)this + 80) >= 0 )
            {
              *(_QWORD *)v11.Data4 = 0LL;
              Data4 = v11.Data4;
              v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&Data4);
              if ( (int)Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(*(_QWORD *)&v11.Data1, v8) >= 0 )
                CMarshaledInterface::Marshal(
                  (__int64 *)this + 8,
                  (__int64)&GUID_00000037_0000_0000_c000_000000000046,
                  *(__int64 *)v11.Data4,
                  2);
              Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)v11.Data4);
            }
          }
          if ( Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(*((HWND *)this + 6))
            || v4 && !(unsigned int)IsImmersiveWindow(*((_QWORD *)this + 6)) )
          {
            *((_BYTE *)this + 60) = !EnableWindow(*((HWND *)this + 6), 0);
          }
          else
          {
            v9 = DisableImmersiveOwner(*((_QWORD *)this + 6));
            *((_BYTE *)this + 60) = v9 != 0;
            if ( !v9 )
              IsHostedWindow = ResultFromKnownLastError();
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023496;
  }
  return (unsigned int)IsHostedWindow;
}
