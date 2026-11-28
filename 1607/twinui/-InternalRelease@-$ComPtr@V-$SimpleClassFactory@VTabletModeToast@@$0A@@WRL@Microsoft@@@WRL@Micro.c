/*
 * XREFs of ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18015EE94
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z @ 0x1801601A0 (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@W.c)
 *     s_RegisterClassObjectThread @ 0x1801627C0 (s_RegisterClassObjectThread.c)
 *     _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x1801FEC70 (_dynamic_atexit_destructor_for__g_toastFactory__.c)
 *     ?Reset@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEAAKXZ @ 0x18053C3B8 (-Reset@-$ComPtr@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEAA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      return Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release);
    else
      return v4();
  }
  return result;
}
