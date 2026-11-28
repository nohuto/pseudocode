/*
 * XREFs of ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18000E0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18000E208 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18000E278 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18000F484 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180049BBC (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??1?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x180049E58 (--1-$GitEventSource@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::add_SettingChanged(
        RTL_SRWLOCK *a1,
        __int64 a2,
        _QWORD *a3,
        const char *a4)
{
  RTL_SRWLOCK *v6; // rsi
  __int64 v7; // r13
  int v8; // ebx
  _QWORD *Ptr; // rax
  Microsoft::WRL::Details::EventTargetArray *v10; // rbx
  PVOID v11; // rcx
  __int64 result; // rax
  void **v13; // r15
  struct IUnknown **v14; // rdi
  _QWORD v15[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::Details::EventTargetArray *v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v15[1] = -2LL;
  try
  {
    v6 = a1 + 17;
    if ( a2 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
      *a3 = 0LL;
      v18 = 0LL;
      AcquireSRWLockExclusive(a1 + 19);
      v15[0] = v6 + 2;
      v17 = 0LL;
      if ( v6->Ptr )
        v19 = ((__int64)(*((_QWORD *)v6->Ptr + 3) - *((_QWORD *)v6->Ptr + 2)) >> 3) + 1;
      else
        v19 = 1LL;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
             &v17,
             &v19);
      if ( v8 < 0 )
      {
        if ( v17 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v17);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v15);
        Windows::Internal::GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::~GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>(&v18);
      }
      else
      {
        Ptr = v6->Ptr;
        if ( !v6->Ptr || (v13 = (void **)Ptr[4], v14 = (struct IUnknown **)Ptr[2], v14 == (struct IUnknown **)Ptr[3]) )
        {
          v10 = v17;
        }
        else
        {
          v10 = v17;
          do
            Microsoft::WRL::Details::EventTargetArray::AddTail(v10, *v14++, *v13++);
          while ( v14 != *((struct IUnknown ***)v6->Ptr + 3) );
        }
        *a3 = a2;
        Microsoft::WRL::ComPtr<IUnknown>::operator=(*((_QWORD *)v10 + 3), a2);
        *(_QWORD *)(*((_QWORD *)v10 + 4) + 8 * ((__int64)(*((_QWORD *)v10 + 3) - *((_QWORD *)v10 + 2)) >> 3)) = v7;
        *((_QWORD *)v10 + 3) += 8LL;
        AcquireSRWLockExclusive(v6 + 1);
        v17 = (Microsoft::WRL::Details::EventTargetArray *)&v6[1];
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v18, v6);
        v11 = v6->Ptr;
        v6->Ptr = v10;
        if ( v11 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v11);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v17);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v15);
        if ( v18 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v18);
        v8 = 0;
      }
    }
    else
    {
      v8 = -2147024809;
    }
    result = (unsigned int)v8;
  }
  catch ( ... )
  {
    LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2DF,
                     (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                     a4);
    return (unsigned int)v17;
  }
  return result;
}
