/*
 * XREFs of ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x180433AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18007A0A4 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A46F4 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803187B0 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18031F9D0 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x18032A2DC (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?TryGetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180435DE8 (-TryGetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOr.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804381B8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

__int64 __fastcall CNewMenuConsolidator::InternalResumeRT(HANDLE *this)
{
  __int64 v1; // rsi
  unsigned __int64 v2; // rdi
  BYTE *v3; // r15
  int v4; // r13d
  DWORD v5; // r12d
  DWORD i; // edx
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
  bool v17; // dl
  CNewMenuConsolidator *v18; // rcx
  int StateRepositoryShellNewExtensions; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  unsigned __int64 v22; // r14
  __int64 v23; // r15
  int v24; // eax
  HANDLE *v25; // rbx
  const BYTE *v26; // rcx
  bool v27; // sf
  __int64 v28; // rdx
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  LPCWCH v32; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  int v34[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v35; // [rsp+78h] [rbp-90h]
  unsigned int v36[2]; // [rsp+80h] [rbp-88h] BYREF
  const char *v37; // [rsp+88h] [rbp-80h]
  __int64 v38; // [rsp+90h] [rbp-78h]
  __int16 v39; // [rsp+98h] [rbp-70h]
  HKEY hKey; // [rsp+A0h] [rbp-68h] BYREF
  DWORD dwDisposition; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-58h] BYREF
  BYTE *v43; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-48h]
  __int64 v45; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v46; // [rsp+D0h] [rbp-38h]
  __int64 v47; // [rsp+D8h] [rbp-30h]
  __int64 v48; // [rsp+E0h] [rbp-28h]
  BYTE Data[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v50; // [rsp+ECh] [rbp-1Ch]
  WCHAR String2[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v1 = 0LL;
  v45 = 0LL;
  v2 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v3 = 0LL;
  v48 = 0LL;
  v4 = 0;
  v43 = 0LL;
  v5 = 0;
  v44 = 0LL;
  for ( i = 0; !RegEnumKeyW(HKEY_CLASSES_ROOT, i, String2, 0x104u); i = v5 )
  {
    if ( (unsigned int)_HasShellNew(String2, 0LL, 0LL) )
    {
      v7 = 0LL;
      if ( v2 )
      {
        while ( CompareStringOrdinal(*(LPCWCH *)(v1 + 8 * v7), -1, String2, -1, 1) != 2 )
        {
          if ( ++v7 >= v2 )
            goto LABEL_6;
        }
      }
      else
      {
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
          v20 = 1145LL;
          goto LABEL_18;
        }
        v32 = (LPCWCH)pv;
        CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
          &v45,
          v12,
          &v32,
          &v33);
        v15 = v33;
        RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                   &v45,
                   v33);
        v14 = RoomAt;
        if ( RoomAt < 0 )
        {
          v20 = 1146LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v20,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)RoomAt);
          if ( v13 )
            CoTaskMemFree(v13);
LABEL_39:
          v25 = this;
          goto LABEL_48;
        }
        v1 = v45;
        v2 = v46;
        v16 = (_QWORD *)(v45 + 8 * v15);
        if ( v16 )
          *v16 = v13;
      }
    }
    ++v5;
  }
  *(_QWORD *)v36 = retaddr;
  v37 = "shell\\shell32\\unicpp\\newmenu.cpp";
  v39 = 1153;
  v38 = 0LL;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v34, v17);
  StateRepositoryShellNewExtensions = CNewMenuConsolidator::TryGetStateRepositoryShellNewExtensions(
                                        v18,
                                        (struct CSimpleCaseInsensitiveOrdinalStringArray *)&v45);
  v14 = StateRepositoryShellNewExtensions;
  if ( StateRepositoryShellNewExtensions >= 0 )
    v14 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x483,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)StateRepositoryShellNewExtensions);
  if ( v14 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v14,
      (__int64)v34,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v36);
  if ( *(_QWORD *)v34 )
    *(_DWORD *)(*(_QWORD *)v34 + 16LL) = HIDWORD(v35);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x486,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_39;
  }
  v21 = 0LL;
  v22 = v46;
  if ( v46 )
  {
    v23 = v45;
    while ( 1 )
    {
      v24 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v43, *(const unsigned __int16 **)(v23 + 8 * v21));
      v14 = v24;
      if ( v24 < 0 )
        break;
      if ( ++v21 >= v22 )
      {
        v4 = v44;
        v3 = v43;
        goto LABEL_32;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x48E,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v24);
    v3 = v43;
    goto LABEL_39;
  }
LABEL_32:
  v25 = this;
  if ( WaitForSingleObject(this[9], 0xFFFFFFFF) )
  {
    v14 = -2147467259;
    v28 = 1206LL;
    goto LABEL_47;
  }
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
      v26 = (const BYTE *)&pszStart;
      if ( v3 )
        v26 = v3;
      RegSetValueExW(hKey, L"Classes", 0, 7u, v26, 2 * v4 + 2);
      *(_DWORD *)Data = 8;
      v50 = 393216;
      RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
    }
    else
    {
      v14 = 183;
    }
    RegCloseKey(hKey);
  }
  ReleaseMutex(this[9]);
  v27 = v14 < 0;
  if ( v14 > 0 )
  {
    v14 = (unsigned __int16)v14 | 0x80070000;
    v27 = v14 < 0;
  }
  if ( v27 )
  {
    v28 = 1202LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v14);
  }
LABEL_48:
  CoTaskMemFree(v3);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v45);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v45);
  SetEvent(v25[10]);
  return (unsigned int)v14;
}
