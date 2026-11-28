/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18014A06C
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180148174 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180007860 (--_U@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ??1CString@@QEAA@XZ @ 0x1801462A4 (--1CString@@QEAA@XZ.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1801462E8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180146868 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetDeviceClass(struct CString *this)
{
  size_t *v2; // rdi
  void *v3; // r14
  HMODULE Library; // rsi
  int v5; // ebx
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v7)(unsigned int *, unsigned int *, size_t *, void *); // rbx
  NTSTATUS v8; // eax
  signed int v9; // eax
  CString *v10; // rcx
  unsigned __int16 v11; // dx
  void *v12; // rax
  CString *v13; // rcx
  unsigned __int16 v14; // dx
  LPCWSTR lpLibFileName; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+44h] [rbp-Ch]
  unsigned int v19; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+40h] BYREF

  v20 = 0;
  v19 = 0;
  v2 = 0LL;
  v3 = 0LL;
  lpLibFileName = 0LL;
  v18 = 0;
  v17 = 0;
  if ( (int)CString::GetSystemDirectory2((CString *)&lpLibFileName) < 0 )
  {
    CString::~CString((CString *)&lpLibFileName);
    goto LABEL_7;
  }
  if ( (int)CString::Append((CString *)&lpLibFileName, (size_t *)L"ntdll.dll") < 0 )
  {
    CString::UnInitialize((void **)&lpLibFileName, 1);
    Library = 0LL;
  }
  else
  {
    Library = LoadLibraryExW(lpLibFileName, 0LL, 0);
    CString::~CString((CString *)&lpLibFileName);
  }
  if ( !Library )
  {
LABEL_7:
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB3u, (__int64)&WPP_0ff54e54f5bc3c92b3b32124ec9ea825_Traceguids);
    return (unsigned int)-2147023739;
  }
  ProcAddress = GetProcAddress(Library, "RtlConvertDeviceFamilyInfoToString");
  v7 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, size_t *, void *))ProcAddress;
  if ( !ProcAddress )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB4u, (__int64)&WPP_0ff54e54f5bc3c92b3b32124ec9ea825_Traceguids);
    v5 = -2147024769;
    goto LABEL_47;
  }
  v8 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v20, &v19, 0LL, 0LL);
  if ( v8 != -1073741789 )
  {
LABEL_17:
    v9 = RtlNtStatusToDosError(v8);
    v5 = v9;
    if ( v9 > 0 )
      v5 = (unsigned __int16)v9 | 0x80070000;
    goto LABEL_47;
  }
  if ( !v20 || !v19 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_46;
    v14 = 181;
    goto LABEL_45;
  }
  v2 = (size_t *)operator new[](saturated_mul(v20, 2uLL));
  if ( v2 )
  {
    v12 = operator new[](saturated_mul(v19, 2uLL));
    v3 = v12;
    if ( !v12 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_26;
      v11 = 183;
      goto LABEL_25;
    }
    v8 = v7(&v20, &v19, v2, v12);
    if ( v8 < 0 )
      goto LABEL_17;
    if ( v20 && v19 )
    {
      v5 = CString::Copy(this, v2);
      if ( v5 >= 0 )
      {
        v5 = 0;
      }
      else if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xB9u,
          (__int64)&WPP_0ff54e54f5bc3c92b3b32124ec9ea825_Traceguids,
          v5);
      }
      goto LABEL_47;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    {
LABEL_46:
      v5 = -2147467261;
      goto LABEL_47;
    }
    v14 = 184;
LABEL_45:
    WPP_SF_(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_0ff54e54f5bc3c92b3b32124ec9ea825_Traceguids);
    goto LABEL_46;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    goto LABEL_26;
  v11 = 182;
LABEL_25:
  WPP_SF_(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_0ff54e54f5bc3c92b3b32124ec9ea825_Traceguids);
LABEL_26:
  v5 = -2147024882;
LABEL_47:
  FreeLibrary(Library);
  if ( v3 )
    operator delete(v3);
  if ( v2 )
    operator delete(v2);
  return (unsigned int)v5;
}
