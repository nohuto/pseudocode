/*
 * XREFs of ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1803F51C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803EFD90 (--$As@UIUnknown@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIUnknown@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F1810 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWea.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803F3F98 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     WPP_SF_qqddd @ 0x1803FBBF4 (WPP_SF_qqddd.c)
 */

__int64 __fastcall CObservableItemCollection::IndexOf(
        CObservableItemCollection *this,
        struct IInspectable *a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  int v4; // ebx
  unsigned int i; // edi
  __int64 *v10; // rax
  void (*v11)(void); // rax
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  CSafeServiceSite *v15; // [rsp+50h] [rbp-20h] BYREF
  CSafeServiceSite *v16; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0;
  v4 = 0;
  *a4 = 0;
  if ( a2 )
  {
    v16 = 0LL;
    v15 = (CSafeServiceSite *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>(&v15, &v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    if ( v4 >= 0 )
    {
      for ( i = 0; (unsigned __int64)i < *((_QWORD *)this + 33); ++i )
      {
        if ( *a4 || v4 < 0 )
          break;
        v13 = 0LL;
        v4 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
               (_QWORD *)this + 32,
               i,
               &v13);
        if ( v4 >= 0 )
        {
          v15 = 0LL;
          v10 = Microsoft::WRL::WeakRef::WeakRef(&v14, &v13);
          v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown>>>(
                 (Microsoft::WRL::Details::WeakReferenceImpl **)v10,
                 &v15);
          if ( v4 >= 0 && v16 == v15 )
          {
            *a3 = i;
            *a4 = 1;
          }
          else
          {
            v4 = 0;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
        }
        if ( v13 )
        {
          v11 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
          if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v13,
              (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
          else
            v11();
        }
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
  }
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qqddd(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)a2, (_DWORD)a3, (_DWORD)this, (__int64)a2);
  return (unsigned int)v4;
}
