/*
 * XREFs of ?SetProgressForApp@CAppInstallRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1805A3930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180380974 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 *     ?AddItem@?$CStringHashTable@IVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBI@Z @ 0x1805A3764 (-AddItem@-$CStringHashTable@IVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1805A39D0 (-_AddUpdateItem@-$CSimpleHashTable@PEBGIVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 */

void __fastcall CAppInstallRegistryPackageChangeListener::SetProgressForApp(
        CAppInstallRegistryPackageChangeListener *this,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 v4; // rcx
  const unsigned __int16 *v5; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v4 = *((_QWORD *)this + 10);
  if ( v4
    && *(_DWORD *)CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v4,
                    *((_DWORD *)this + 17),
                    &v5) == 1 )
  {
    CSimpleHashTable<unsigned short const *,unsigned int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (char *)this + 64,
      0LL,
      &v5,
      &v6);
  }
  else
  {
    CStringHashTable<unsigned int,CStringHashPolicy,CStringCompare>::AddItem((__int64)this + 64, &v5, (__int64)&v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
