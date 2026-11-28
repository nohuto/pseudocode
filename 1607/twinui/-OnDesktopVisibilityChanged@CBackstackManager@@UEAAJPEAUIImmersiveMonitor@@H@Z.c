/*
 * XREFs of ?OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1802EC440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AE70 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall CBackstackManager::OnDesktopVisibilityChanged(
        CBackstackManager *this,
        struct IImmersiveMonitor *a2,
        int a3)
{
  __int64 v6; // rbx
  int updated; // edi
  unsigned int i; // esi
  CEnumerableObjectCollection *v9; // rbx
  struct IImmersiveApplication *v10; // rbx
  const struct _FILETIME *v11; // r8
  CEnumerableObjectCollection *v13[2]; // [rsp+30h] [rbp-10h] BYREF
  struct IImmersiveApplication *v14; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+50h] BYREF
  __int64 v16; // [rsp+98h] [rbp+58h] BYREF

  if ( a3 )
    *((_BYTE *)this + 60) = 1;
  v6 = *((_QWORD *)this + 3);
  updated = -2147467259;
  if ( v6 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v13);
    updated = (*(__int64 (__fastcall **)(__int64, const WCHAR *, CEnumerableObjectCollection **))(*(_QWORD *)v6 + 40LL))(
                v6,
                L"Microsoft.Windows.Desktop",
                v13);
    if ( updated >= 0 )
    {
      updated = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v13[0] + 24LL))(
                  v13[0],
                  &v15);
      if ( updated >= 0 )
      {
        for ( i = 0; i < v15; ++i )
        {
          v14 = 0LL;
          v9 = v13[0];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v9 + 32LL))(
                 v9,
                 i,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v14) >= 0 )
          {
            v16 = 0LL;
            v10 = v14;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)v10 + 232LL))(v10, &v16) >= 0
              && (unsigned int)SHIsSameObject_14(a2, v16) )
            {
              LOBYTE(v11) = a3 != 0;
              updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)((char *)this - 88), v14, v11);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
              break;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v13);
  }
  return (unsigned int)updated;
}
