/*
 * XREFs of ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUITaskWindow@@W4UpdateAppDataReason@1@@Z @ 0x18007A004
 * Callers:
 *     ?_HandleTaskWindowDestruction@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@@Z @ 0x1800776AC (-_HandleTaskWindowDestruction@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?GetApplicationIdInternal@CImmersiveApp@@UEAAPEBGXZ @ 0x180098260 (-GetApplicationIdInternal@CImmersiveApp@@UEAAPEBGXZ.c)
 *     SHIsSameObject_12 @ 0x18016CBF0 (SHIsSameObject_12.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18016D430 (-s_LookupEntry@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall CApplicationManager::_UpdatePerApplicationDataIfNeeded(__int64 a1, CImmersiveApp *a2, __int64 a3)
{
  const unsigned __int16 *(__fastcall *v5)(CImmersiveApp *__hidden); // rax
  __int64 *result; // rax
  __int64 v7; // rcx
  __int64 *v8; // rbx
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(const unsigned __int16 *(__fastcall **)(CImmersiveApp *__hidden))(*(_QWORD *)a2 + 24LL);
  if ( v5 == CImmersiveApp::GetApplicationIdInternal )
    result = (__int64 *)CImmersiveApp::GetApplicationIdInternal(a2);
  else
    result = (__int64 *)v5(a2);
  v7 = *(_QWORD *)(a1 + 808);
  v9 = result;
  if ( v7 )
  {
    result = (__int64 *)CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                          v7,
                          *(unsigned int *)(a1 + 796),
                          &v9);
    if ( *(_DWORD *)result == 1 )
    {
      v8 = result + 2;
      result = (__int64 *)SHIsSameObject_12(a3, result[2]);
      if ( (_DWORD)result )
      {
        v8[1] = 0LL;
        result = Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v8, 0LL);
        *((_BYTE *)v8 + 16) = 0;
      }
    }
  }
  return result;
}
