/*
 * XREFs of ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1803CFDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C9F10 (--$As@UIUnknown@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIUnknown@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803CC088 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWea.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803CEAE4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     WPP_SF_qqddd @ 0x1803D6B74 (WPP_SF_qqddd.c)
 */

__int64 __fastcall CObservableItemCollection::IndexOf(
        CObservableItemCollection *this,
        struct IInspectable *a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  int v7; // edi
  unsigned int i; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v9; // rax
  __int64 (__fastcall *v10)(volatile signed __int32 *); // r14
  volatile signed __int32 *v12; // [rsp+40h] [rbp-38h] BYREF
  struct IInspectable *v13; // [rsp+48h] [rbp-30h]
  _BYTE v14[8]; // [rsp+50h] [rbp-28h] BYREF
  CSafeServiceSite *v15; // [rsp+58h] [rbp-20h] BYREF
  CSafeServiceSite *v16; // [rsp+60h] [rbp-18h] BYREF

  v13 = a2;
  *a3 = 0;
  *a4 = 0;
  v7 = 0;
  if ( a2 )
  {
    v16 = 0LL;
    v15 = (CSafeServiceSite *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>(&v15, &v16);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    if ( v7 >= 0 )
    {
      for ( i = 0; (unsigned __int64)i < *((_QWORD *)this + 33); ++i )
      {
        if ( *a4 || v7 < 0 )
          break;
        v12 = 0LL;
        v7 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
               (_QWORD *)this + 32,
               i,
               &v12);
        if ( v7 >= 0 )
        {
          v15 = 0LL;
          v9 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                                (AgileGitPtr *)v14,
                                                                (const struct AgileGitPtr *)&v12);
          v7 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown>>>(v9, &v15);
          if ( v7 >= 0 && v16 == v15 )
          {
            *a3 = i;
            *a4 = 1;
          }
          else
          {
            v7 = 0;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
        }
        if ( v12 )
        {
          v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL);
          if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
          else
            v10(v12);
        }
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    a2 = v13;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_qqddd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), (_DWORD)a2, (_DWORD)a3, (_DWORD)this, (__int64)a2);
  return (unsigned int)v7;
}
