/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801083D4
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105D48 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEBG@Z @ 0x180108910 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEBG@Z.c)
 */

__int64 __fastcall UtilGetDeviceClass(struct CString *this)
{
  unsigned __int16 *v2; // rdi
  void *v3; // rsi
  HMODULE ModFromSystem; // rax
  HMODULE v5; // r14
  int v6; // ebx
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v8)(unsigned int *, unsigned int *, unsigned __int16 *, void *); // rbx
  NTSTATUS v9; // eax
  signed int v10; // eax
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  void *v13; // rax
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  unsigned int v17; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF

  v18 = 0;
  v17 = 0;
  v2 = 0LL;
  v3 = 0LL;
  ModFromSystem = UtilLoadModFromSystem((const unsigned __int16 *)this);
  v5 = ModFromSystem;
  if ( !ModFromSystem )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB5u, (__int64)&WPP_d7675402080736388f0ca30bd82ddf86_Traceguids);
    return (unsigned int)-2147023739;
  }
  ProcAddress = GetProcAddress(ModFromSystem, "RtlConvertDeviceFamilyInfoToString");
  v8 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, unsigned __int16 *, void *))ProcAddress;
  if ( !ProcAddress )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB6u, (__int64)&WPP_d7675402080736388f0ca30bd82ddf86_Traceguids);
    v6 = -2147024769;
    goto LABEL_42;
  }
  v9 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v18, &v17, 0LL, 0LL);
  if ( v9 != -1073741789 )
  {
LABEL_12:
    v10 = RtlNtStatusToDosError(v9);
    v6 = v10;
    if ( v10 > 0 )
      v6 = (unsigned __int16)v10 | 0x80070000;
    goto LABEL_42;
  }
  if ( !v18 || !v17 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_41;
    v15 = 183;
    goto LABEL_40;
  }
  v2 = (unsigned __int16 *)operator new(saturated_mul(v18, 2uLL));
  if ( v2 )
  {
    v13 = operator new(saturated_mul(v17, 2uLL));
    v3 = v13;
    if ( !v13 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_21;
      v12 = 185;
      goto LABEL_20;
    }
    v9 = v8(&v18, &v17, v2, v13);
    if ( v9 < 0 )
      goto LABEL_12;
    if ( v18 && v17 )
    {
      v6 = CString::Copy(this, v2);
      if ( v6 >= 0 )
      {
        v6 = 0;
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBBu,
          (__int64)&WPP_d7675402080736388f0ca30bd82ddf86_Traceguids,
          v6);
      }
      goto LABEL_42;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    {
LABEL_41:
      v6 = -2147467261;
      goto LABEL_42;
    }
    v15 = 186;
LABEL_40:
    WPP_SF_(v14[2], v15, (__int64)&WPP_d7675402080736388f0ca30bd82ddf86_Traceguids);
    goto LABEL_41;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    goto LABEL_21;
  v12 = 184;
LABEL_20:
  WPP_SF_(v11[2], v12, (__int64)&WPP_d7675402080736388f0ca30bd82ddf86_Traceguids);
LABEL_21:
  v6 = -2147024882;
LABEL_42:
  FreeLibrary(v5);
  if ( v3 )
    operator delete(v3);
  if ( v2 )
    operator delete(v2);
  return (unsigned int)v6;
}
