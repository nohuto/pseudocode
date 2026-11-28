/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run @ 0x1800B4B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run(
        __int64 a1)
{
  IObjectArray *v2; // rbx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int v5; // edi
  unsigned int pcObjects; // [rsp+50h] [rbp+20h] BYREF
  IObjectArray *ppObjectArray; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v9; // [rsp+60h] [rbp+30h] BYREF

  ppObjectArray = 0LL;
  if ( (int)CGITRegistrationList::GetCallbackArray(
              (CGITRegistrationList *)(*(_QWORD *)(a1 + 16) + 136LL),
              &ppObjectArray) >= 0 )
  {
    v2 = ppObjectArray;
    GetCount = ppObjectArray->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)ppObjectArray, &pcObjects);
    }
    else
    {
      Count = GetCount(ppObjectArray, &pcObjects);
      v2 = ppObjectArray;
    }
    if ( Count >= 0 )
    {
      v5 = 0;
      if ( pcObjects )
      {
        while ( 1 )
        {
          v9.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( v2->GetAt(v2, v5, &GUID_45f9fb05_8122_433d_a807_b7cfbb411af5, (void **)&v9.ptr_) >= 0 )
            ((void (__fastcall *)(ITaskService *, _QWORD, _QWORD))v9.ptr_->GetTypeInfoCount)(
              v9.ptr_,
              *(unsigned int *)(a1 + 40),
              *(_QWORD *)(a1 + 32));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( ++v5 >= pcObjects )
            break;
          v2 = ppObjectArray;
        }
      }
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&ppObjectArray);
}
