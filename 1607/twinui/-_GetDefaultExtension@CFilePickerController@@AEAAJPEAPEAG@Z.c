/*
 * XREFs of ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z @ 0x1804A0A20
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1804A2330 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::_GetDefaultExtension(CFilePickerController *this, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // r9
  unsigned __int16 *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]
  __int64 v15; // [rsp+48h] [rbp-10h]
  int v16; // [rsp+80h] [rbp+28h] BYREF
  int v17; // [rsp+88h] [rbp+30h] BYREF
  __int64 v18; // [rsp+90h] [rbp+38h] BYREF
  __int64 v19; // [rsp+98h] [rbp+40h] BYREF

  string[1] = (HSTRING)-2LL;
  *a2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 33) + 40LL))(
         *(_QWORD *)(*((_QWORD *)this + 33) + 40LL),
         &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         &v19);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 56LL))(v19, &v17);
    if ( v4 >= 0 )
    {
      if ( v17 )
      {
        v11 = 0LL;
        v5 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, 0LL, &v11);
        if ( v4 >= 0 )
        {
          v18 = 0LL;
          v6 = v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, &v18);
          if ( v4 >= 0 )
          {
            v16 = 0;
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 56LL))(v18, &v16) >= 0 )
            {
              if ( v16 )
              {
                string[0] = 0LL;
                if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v18 + 48LL))(v18, 0LL, string) >= 0 )
                {
                  v13 = 0LL;
                  v14 = 0LL;
                  v15 = 0LL;
                  StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                              (__int64)&v13,
                              (__int64)StringRawBuffer,
                              0xFFFFFFFFFFFFFFFFuLL,
                              v8) >= 0 )
                  {
                    v9 = v13;
                    v13 = 0LL;
                    v15 = 0LL;
                    v14 = 0LL;
                    *a2 = v9;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
                }
                Windows::Internal::String::~String(string);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v4;
}
