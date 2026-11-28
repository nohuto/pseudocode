/*
 * XREFs of ?CreateEventWithSDDL@@YAJPEBG0HPEAPEAX@Z @ 0x1800436A4
 * Callers:
 *     _lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator() @ 0x180026830 (_lambda_c47ade1f6da9dc242cf84ea1f712acdf_--operator().c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateEventWithSDDL(LPCWSTR lpName, const unsigned __int16 *a2, __int64 a3, void **a4)
{
  __int64 v6; // rax
  bool v7; // r15
  __int64 v8; // r14
  _QWORD *v9; // rdi
  void *v10; // rsi
  HANDLE v11; // rax
  const char *v12; // r9
  unsigned int v13; // ebx
  DWORD LastError; // ebx
  unsigned int Error; // eax
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-20h] BYREF
  char v19; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  HLOCAL hMem; // [rsp+A8h] [rbp+48h] BYREF
  ULONG SecurityDescriptorSize; // [rsp+B0h] [rbp+50h] BYREF

  *a4 = 0LL;
  hMem = 0LL;
  SecurityDescriptorSize = 0;
  v6 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         v18,
         &hMem);
  v7 = !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"D:(A;;0xFFFFFFFFF;;;WD)(A;;0xFFFFFFFFF;;;AC)",
          1u,
          (PSECURITY_DESCRIPTOR *)(v6 + 8),
          &SecurityDescriptorSize);
  if ( v19 )
  {
    v8 = v18[1];
    v9 = (_QWORD *)v18[0];
    v10 = *(void **)v18[0];
    if ( *(_QWORD *)v18[0] )
    {
      LastError = GetLastError();
      LocalFree(v10);
      SetLastError(LastError);
    }
    *v9 = v8;
  }
  if ( v7 )
  {
    Error = ResultFromKnownLastError();
  }
  else
  {
    *(_QWORD *)&EventAttributes.bInheritHandle = 0LL;
    EventAttributes.nLength = 24;
    EventAttributes.lpSecurityDescriptor = hMem;
    v11 = CreateEventW(&EventAttributes, 1, 0, lpName);
    *a4 = v11;
    if ( v11 )
    {
      v13 = 0;
      goto LABEL_8;
    }
    Error = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0xCD,
              (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\uapviewwrapper.cpp",
              v12);
  }
  v13 = Error;
LABEL_8:
  if ( hMem )
    LocalFree(hMem);
  return v13;
}
