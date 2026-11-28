/*
 * XREFs of ?AddStateRepositoryShellNewExtension@CNewMenuConsolidator@@AEAAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180432678
 * Callers:
 *     ?TryGetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180435DE8 (-TryGetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803187B0 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18031F9D0 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z @ 0x180432914 (-CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z.c)
 *     ?LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18043426C (-LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CNewMenuConsolidator::AddStateRepositoryShellNewExtension(
        CNewMenuConsolidator *this,
        struct IInspectable *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // edi
  unsigned __int64 v10; // rbx
  __int64 v11; // rdi
  const WCHAR *StringRawBuffer; // r14
  const WCHAR *v13; // rax
  __int64 v14; // rdx
  int RoomAt; // eax
  __int64 v16; // rdx
  void *v17; // rbx
  __int64 v18; // rdx
  unsigned __int64 v19; // r14
  _QWORD *v20; // rcx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-40h]
  bool v22; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v5 = CheckFileTypeForShellNew(a2, &v22);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x40E,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( !v22 )
    return 0LL;
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = LookupStringFromPropertySet(a2, L"#text", &string);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    v11 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( *((_QWORD *)a3 + 1) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v11), -1, StringRawBuffer, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v11 >= *((_QWORD *)a3 + 1) )
          goto LABEL_9;
      }
      goto LABEL_16;
    }
LABEL_9:
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v13 = WindowsGetStringRawBuffer(string, 0LL);
    do
      ++v10;
    while ( v13[v10] );
    RoomAt = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pv, v14, v13, v10, bIgnoreCase, (char **)&pv);
    v17 = pv;
    v9 = RoomAt;
    if ( RoomAt >= 0 )
    {
      CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        a3,
        v16,
        (LPCWCH *)&pv,
        &v23);
      v19 = v23;
      RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                 a3,
                 v23);
      v9 = RoomAt;
      if ( RoomAt >= 0 )
      {
        v20 = (_QWORD *)(*(_QWORD *)a3 + 8 * v19);
        if ( v20 )
          *v20 = v17;
LABEL_16:
        WindowsDeleteString(string);
        return 0LL;
      }
      v18 = 1051LL;
    }
    else
    {
      v18 = 1050LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)RoomAt);
    if ( v17 )
      CoTaskMemFree(v17);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x413,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v8);
LABEL_21:
  WindowsDeleteString(string);
  return v9;
}
