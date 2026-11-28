/*
 * XREFs of ?InitHashTable@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAA_NI_N@Z @ 0x1800B18C8
 * Callers:
 *     ?CreateNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAPEAVCNode@12@AEBW4_WCM_MEDIA_TYPE@@II@Z @ 0x1800B14DC (-CreateNode@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MED.c)
 *     ?Rehash@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAXI@Z @ 0x1800B2B64 (-Rehash@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_T.c)
 *     ?RemoveAll@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAXXZ @ 0x1800B2C9C (-RemoveAll@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?UpdateRehashThresholds@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAXXZ @ 0x18001AD00 (-UpdateRehashThresholds@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTrait.c)
 */

char __fastcall ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::InitHashTable(
        void **a1,
        unsigned int a2,
        char a3)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  void *v6; // rcx
  size_t v8; // rax

  v4 = a2;
  v5 = (__int64)a1;
  v6 = *a1;
  if ( v6 )
  {
    operator delete[](v6);
    *(_QWORD *)v5 = 0LL;
  }
  if ( a3 )
  {
    try
    {
      v8 = 8 * v4;
      if ( !is_mul_ok(v4, 8uLL) )
        v8 = -1LL;
      *(_QWORD *)v5 = operator new[](v8);
    }
    catch ( ... )
    {
      v5 = (__int64)a1;
      LODWORD(v4) = a2;
    }
    if ( !*(_QWORD *)v5 )
      return 0;
    memset_0(*(void **)v5, 0, 8LL * (unsigned int)v4);
  }
  *(_DWORD *)(v5 + 16) = v4;
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::UpdateRehashThresholds(v5);
  return 1;
}
