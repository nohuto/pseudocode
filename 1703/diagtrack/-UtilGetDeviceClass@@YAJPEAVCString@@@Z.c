/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801676E0
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180165010 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18001DDBC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??1CString@@QEAA@XZ @ 0x1800C84DC (--1CString@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x180166740 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180166A34 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetDeviceClass(void **this)
{
  unsigned __int16 *v2; // rdi
  void *v3; // r14
  HMODULE Library; // rsi
  int v5; // ebx
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v7)(unsigned int *, unsigned int *, unsigned __int16 *, void *); // rbx
  NTSTATUS v8; // eax
  signed int v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  void *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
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
  if ( (int)CString::GetSystemDirectory2((void **)&lpLibFileName) < 0 )
  {
    CString::~CString((void **)&lpLibFileName);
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
    CString::~CString((void **)&lpLibFileName);
  }
  if ( !Library )
  {
LABEL_7:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 177LL, &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids);
    return (unsigned int)-2147023739;
  }
  ProcAddress = GetProcAddress(Library, "RtlConvertDeviceFamilyInfoToString");
  v7 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, unsigned __int16 *, void *))ProcAddress;
  if ( !ProcAddress )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 178LL, &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids);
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
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_46;
    v14 = 179LL;
    goto LABEL_45;
  }
  v2 = (unsigned __int16 *)operator new(saturated_mul(v20, 2uLL));
  if ( v2 )
  {
    v12 = operator new(saturated_mul(v19, 2uLL));
    v3 = v12;
    if ( !v12 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_26;
      v11 = 181LL;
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
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          183LL,
          &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids,
          (unsigned int)v5);
      }
      goto LABEL_47;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    {
LABEL_46:
      v5 = -2147467261;
      goto LABEL_47;
    }
    v14 = 182LL;
LABEL_45:
    WPP_SF_(v13[2], v14, &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids);
    goto LABEL_46;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    goto LABEL_26;
  v11 = 180LL;
LABEL_25:
  WPP_SF_(v10[2], v11, &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids);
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
