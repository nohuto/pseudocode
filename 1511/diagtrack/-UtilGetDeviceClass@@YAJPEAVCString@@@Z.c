/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180027E8C
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002ACC4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetSystemDirectoryW@CString@@QEAAJHH@Z @ 0x18002A4F4 (-GetSystemDirectoryW@CString@@QEAAJHH@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x18002A8E8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetDeviceClass(struct CString *this, int a2, int a3)
{
  unsigned __int16 *v4; // rsi
  void *v5; // r15
  HMODULE Library; // r14
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v8)(unsigned int *, unsigned int *, unsigned __int16 *, void *); // rbx
  NTSTATUS v9; // eax
  void *v10; // rax
  unsigned int v11; // ebx
  signed int v13; // eax
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  LPCWSTR lpLibFileName; // [rsp+28h] [rbp-18h] BYREF
  int v19; // [rsp+30h] [rbp-10h]
  int v20; // [rsp+34h] [rbp-Ch]
  unsigned int v21; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+40h] BYREF

  v22 = 0;
  v21 = 0;
  v4 = 0LL;
  v5 = 0LL;
  lpLibFileName = 0LL;
  v20 = 0;
  v19 = 0;
  if ( (int)CString::GetSystemDirectoryW((CString *)&lpLibFileName, a2, a3) < 0 )
  {
    CString::UnInitialize((CString *)&lpLibFileName, 1);
  }
  else
  {
    if ( (int)CString::Append((CString *)&lpLibFileName, L"ntdll.dll") < 0 )
    {
      CString::UnInitialize((CString *)&lpLibFileName, 1);
      Library = 0LL;
    }
    else
    {
      Library = LoadLibraryExW(lpLibFileName, 0LL, 0);
      CString::UnInitialize((CString *)&lpLibFileName, 1);
    }
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "RtlConvertDeviceFamilyInfoToString");
      v8 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, unsigned __int16 *, void *))ProcAddress;
      if ( !ProcAddress )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 181LL, &WPP_a1ab8697b23a7aff6ba87957b967e82b_Traceguids);
        v11 = -2147024769;
        goto LABEL_16;
      }
      v9 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD, __int64))ProcAddress)(
             &v22,
             &v21,
             0LL,
             0LL,
             -2LL);
      if ( v9 != -1073741789 )
        goto LABEL_31;
      if ( !v22 || !v21 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_51;
        v17 = 182LL;
LABEL_50:
        WPP_SF_(v16[2], v17, &WPP_a1ab8697b23a7aff6ba87957b967e82b_Traceguids);
LABEL_51:
        v11 = -2147467261;
        goto LABEL_16;
      }
      v4 = (unsigned __int16 *)operator new(saturated_mul(v22, 2uLL));
      if ( v4 )
      {
        v10 = operator new(saturated_mul(v21, 2uLL));
        v5 = v10;
        if ( v10 )
        {
          v9 = v8(&v22, &v21, v4, v10);
          if ( v9 >= 0 )
          {
            if ( v22 && v21 )
            {
              v11 = CString::Copy(this, v4);
              if ( (v11 & 0x80000000) != 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    186LL,
                    &WPP_a1ab8697b23a7aff6ba87957b967e82b_Traceguids,
                    v11);
                }
              }
              else
              {
                v11 = 0;
              }
              goto LABEL_16;
            }
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
              goto LABEL_51;
            v17 = 185LL;
            goto LABEL_50;
          }
LABEL_31:
          v13 = RtlNtStatusToDosError(v9);
          v11 = v13;
          if ( v13 > 0 )
            v11 = (unsigned __int16)v13 | 0x80070000;
          goto LABEL_16;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        {
LABEL_37:
          v11 = -2147024882;
LABEL_16:
          FreeLibrary(Library);
          if ( v5 )
            operator delete(v5);
          if ( v4 )
            operator delete(v4);
          return v11;
        }
        v15 = 184LL;
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_37;
        v15 = 183LL;
      }
      WPP_SF_(v14[2], v15, &WPP_a1ab8697b23a7aff6ba87957b967e82b_Traceguids);
      goto LABEL_37;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 180LL, &WPP_a1ab8697b23a7aff6ba87957b967e82b_Traceguids);
  return (unsigned int)-2147023739;
}
