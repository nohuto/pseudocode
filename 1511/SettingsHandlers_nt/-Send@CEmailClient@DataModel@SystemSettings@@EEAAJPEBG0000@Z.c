/*
 * XREFs of ?Send@CEmailClient@DataModel@SystemSettings@@EEAAJPEBG0000@Z @ 0x1800B6700
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_q @ 0x1800B68F4 (WPP_SF_q.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CEmailClient::Send(
        SystemSettings::DataModel::CEmailClient *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  int v9; // eax
  __int64 v10; // rcx
  HMODULE Library; // rax
  HMODULE v12; // rdi
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v14)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD); // rbx
  int v15; // eax
  _QWORD v17[3]; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v18[4]; // [rsp+50h] [rbp-71h] BYREF
  int v19; // [rsp+54h] [rbp-6Dh]
  const unsigned __int16 *v20; // [rsp+58h] [rbp-69h]
  __int64 v21; // [rsp+60h] [rbp-61h]
  _BYTE v22[8]; // [rsp+78h] [rbp-49h] BYREF
  int v23; // [rsp+80h] [rbp-41h]
  const unsigned __int16 *v24; // [rsp+88h] [rbp-39h]
  const unsigned __int16 *v25; // [rsp+90h] [rbp-31h]
  __int64 v26; // [rsp+A0h] [rbp-21h]
  _BYTE v27[8]; // [rsp+A8h] [rbp-19h] BYREF
  const unsigned __int16 *v28; // [rsp+B0h] [rbp-11h]
  const unsigned __int16 *v29; // [rsp+B8h] [rbp-9h]
  int v30; // [rsp+E8h] [rbp+27h]
  _BYTE *v31; // [rsp+F0h] [rbp+2Fh]
  int v32; // [rsp+F8h] [rbp+37h]
  _BYTE *v33; // [rsp+100h] [rbp+3Fh]

  v26 = -2LL;
  memset_0(v27, 0, 0x60uLL);
  v28 = a3;
  v29 = a4;
  memset_0(v18, 0, 0x28uLL);
  v19 = 1;
  v20 = a2;
  memset(v17, 0, sizeof(v17));
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v17,
         L"SMTP:%ws",
         a2);
  v10 = v21;
  if ( v9 >= 0 )
    v10 = v17[0];
  v21 = v10;
  v30 = 1;
  v31 = v18;
  memset_0(v22, 0, 0x28uLL);
  v23 = -1;
  v24 = a5;
  v25 = a6;
  v32 = 1;
  v33 = v22;
  Library = LoadLibraryExW(L"mapi32.dll", 0LL, 0x800u);
  v12 = Library;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_a4cf93904a2249d6547f5710f8fb00fd_Traceguids, Library);
  if ( v12 )
  {
    ProcAddress = GetProcAddress(v12, "MAPISendMailW");
    v14 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))ProcAddress;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_a4cf93904a2249d6547f5710f8fb00fd_Traceguids, ProcAddress);
    if ( v14 )
    {
      v15 = v14(0LL, 0LL, v27, 13LL, 0);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_a4cf93904a2249d6547f5710f8fb00fd_Traceguids, v15);
    }
    FreeLibrary(v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return 0LL;
}
