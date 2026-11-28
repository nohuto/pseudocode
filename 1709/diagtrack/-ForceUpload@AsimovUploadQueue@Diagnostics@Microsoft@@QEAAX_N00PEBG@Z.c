/*
 * XREFs of ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x1800511D0
 * Callers:
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800A5F14 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800AB170 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _lambda_5776d94e859c43138c757240ff159ba1_::operator() @ 0x180050570 (_lambda_5776d94e859c43138c757240ff159ba1_--operator().c)
 *     _lambda_72adf70823181666f8fcd6c200b0eb67_::operator() @ 0x180050770 (_lambda_72adf70823181666f8fcd6c200b0eb67_--operator().c)
 *     ??_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180050974 (--_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180052EF8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        char a2,
        char a3,
        char a4,
        const unsigned __int16 *a5)
{
  void *v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::AsimovUploadWorkItem *v15; // rcx
  int v16; // eax
  _Mtx_t v17; // [rsp+28h] [rbp-28h] BYREF
  char v18; // [rsp+30h] [rbp-20h]
  _Mtx_t v19; // [rsp+38h] [rbp-18h] BYREF
  char v20; // [rsp+40h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 8));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 88));
  *((_BYTE *)this + 218) = 1;
  if ( v18 )
  {
    v10 = _Mtx_unlock(v17);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  v17 = this;
  v18 = 1;
  v11 = *((_QWORD *)this + 25);
  if ( v11 )
  {
    *(_DWORD *)(v11 + 40) = 2;
    wil::details::SetEvent(*(wil::details **)(v11 + 48), v9);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      (char *)this + 208,
      0LL);
    v15 = (Microsoft::Diagnostics::AsimovUploadWorkItem *)*((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = 0LL;
    if ( v15 )
      Microsoft::Diagnostics::AsimovUploadWorkItem::`scalar deleting destructor'(v15, v12, v13, v14);
  }
  if ( a4 )
    lambda_5776d94e859c43138c757240ff159ba1_::operator()((LPCWSTR *)&a5, 2);
  if ( a3 )
    lambda_5776d94e859c43138c757240ff159ba1_::operator()((LPCWSTR *)&a5, 1);
  if ( a2 )
    lambda_5776d94e859c43138c757240ff159ba1_::operator()((LPCWSTR *)&a5, 0);
  v18 = 0;
  lambda_72adf70823181666f8fcd6c200b0eb67_::operator()(&v17);
  if ( v20 )
  {
    v16 = _Mtx_unlock(v19);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
}
