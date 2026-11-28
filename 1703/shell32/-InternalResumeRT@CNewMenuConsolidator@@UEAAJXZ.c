/*
 * XREFs of ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x180437360
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180044620 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABF88 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18031AC20 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x180321F60 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x18032CAAC (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?GetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180436F48 (-GetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOrdin.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18043B3D4 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

__int64 __fastcall CNewMenuConsolidator::InternalResumeRT(HANDLE *this)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  BYTE *v4; // r15
  int v5; // r12d
  DWORD v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  int RoomAt; // eax
  __int64 v12; // rdx
  void *v13; // rbx
  int v14; // edi
  unsigned __int64 v15; // r14
  _QWORD *v16; // rax
  CNewMenuConsolidator *v17; // rcx
  int StateRepositoryShellNewExtensions; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  unsigned __int64 v21; // r14
  __int64 v22; // r15
  int v23; // eax
  int v24; // ebx
  const BYTE *v25; // rcx
  bool v26; // sf
  __int64 v27; // rdx
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  LPCWCH v30; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  int v32[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h]
  unsigned int v34[2]; // [rsp+80h] [rbp-88h] BYREF
  const char *v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  __int16 v37; // [rsp+98h] [rbp-70h]
  HKEY hKey; // [rsp+A0h] [rbp-68h] BYREF
  DWORD dwDisposition; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-58h] BYREF
  BYTE *lpData; // [rsp+B8h] [rbp-50h] BYREF
  int v42; // [rsp+C0h] [rbp-48h]
  int v43; // [rsp+C4h] [rbp-44h]
  __int64 v44; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v45; // [rsp+D0h] [rbp-38h]
  __int64 v46; // [rsp+D8h] [rbp-30h]
  __int64 v47; // [rsp+E0h] [rbp-28h]
  BYTE Data[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v49; // [rsp+ECh] [rbp-1Ch]
  WCHAR String2[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v44 = 0LL;
  v2 = 0LL;
  v42 = 0;
  v3 = 0LL;
  v45 = 0LL;
  v4 = 0LL;
  v46 = 0LL;
  v5 = 0;
  v47 = 0LL;
  v6 = 0;
  lpData = 0LL;
  v43 = 0;
  while ( 1 )
  {
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, v6, String2, 0x104u) )
    {
      *(_QWORD *)v34 = retaddr;
      v35 = "shell\\shell32\\unicpp\\newmenu.cpp";
      v37 = 1126;
      v36 = 0LL;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v32);
      StateRepositoryShellNewExtensions = CNewMenuConsolidator::GetStateRepositoryShellNewExtensions(
                                            v17,
                                            (struct CSimpleCaseInsensitiveOrdinalStringArray *)&v44);
      v14 = StateRepositoryShellNewExtensions;
      if ( StateRepositoryShellNewExtensions >= 0 )
        v14 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x468,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)StateRepositoryShellNewExtensions);
      if ( v14 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v14,
          (__int64)v32,
          (struct wil::ThreadErrorContext *)0x660FCB,
          (__int64)v34);
      if ( *(_QWORD *)v32 )
        *(_DWORD *)(*(_QWORD *)v32 + 16LL) = HIDWORD(v33);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x46C,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_49;
      }
      v20 = 0LL;
      v21 = v45;
      if ( v45 )
      {
        v22 = v44;
        while ( 1 )
        {
          v23 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&lpData, *(const unsigned __int16 **)(v22 + 8 * v20));
          v14 = v23;
          if ( v23 < 0 )
            break;
          if ( ++v20 >= v21 )
          {
            v24 = v42;
            v4 = lpData;
            goto LABEL_34;
          }
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x474,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v23);
        v4 = lpData;
        goto LABEL_49;
      }
      v24 = 0;
LABEL_34:
      if ( WaitForSingleObject(this[9], 0xFFFFFFFF) )
      {
        v14 = -2147467259;
        v27 = 1186LL;
      }
      else
      {
        SHDeleteKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
        v14 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
                0,
                0LL,
                0,
                0x20006u,
                0LL,
                &hKey,
                &dwDisposition);
        if ( !v14 )
        {
          if ( dwDisposition == 1 )
          {
            v25 = (const BYTE *)&pszPath;
            if ( v4 )
              v25 = v4;
            RegSetValueExW(hKey, L"Classes", 0, 7u, v25, 2 * v24 + 2);
            *(_DWORD *)Data = 8;
            v49 = 393216;
            RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
          }
          else
          {
            v14 = 183;
          }
          RegCloseKey(hKey);
        }
        ReleaseMutex(this[9]);
        v26 = v14 < 0;
        if ( v14 > 0 )
        {
          v14 = (unsigned __int16)v14 | 0x80070000;
          v26 = v14 < 0;
        }
        if ( !v26 )
          goto LABEL_48;
        v27 = 1182LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v14);
LABEL_48:
      SetEvent(this[10]);
      goto LABEL_49;
    }
    if ( (unsigned int)_HasShellNew(String2, 0LL, 0LL) )
      break;
LABEL_12:
    v6 = ++v5;
  }
  v7 = 0LL;
  if ( v3 )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(v2 + 8 * v7), -1, String2, -1, 1) != 2 )
    {
      if ( ++v7 >= v3 )
        goto LABEL_6;
    }
    goto LABEL_12;
  }
LABEL_6:
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v10 = -1LL;
  do
    ++v10;
  while ( String2[v10] );
  RoomAt = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, String2, v10, bIgnoreCase, (char **)&pv);
  v13 = pv;
  v14 = RoomAt;
  if ( RoomAt < 0 )
  {
    v19 = 1118LL;
    goto LABEL_18;
  }
  v30 = (LPCWCH)pv;
  CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
    &v44,
    v12,
    &v30,
    &v31);
  v15 = v31;
  RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
             &v44,
             v31);
  v14 = RoomAt;
  if ( RoomAt >= 0 )
  {
    v2 = v44;
    v3 = v45;
    v16 = (_QWORD *)(v44 + 8 * v15);
    if ( v16 )
      *v16 = v13;
    goto LABEL_12;
  }
  v19 = 1119LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v19,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)RoomAt);
  if ( v13 )
    CoTaskMemFree(v13);
LABEL_49:
  CoTaskMemFree(v4);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v44);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v44);
  return (unsigned int)v14;
}
