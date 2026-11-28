/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x180067860
 * Callers:
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18000C4BC (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z @ 0x18000C924 (-GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x1800ED4B4 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  _QWORD *v8; // r8
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // r9
  __int64 v12; // r10
  _QWORD *v13; // rcx
  _QWORD *result; // rax

  v5 = a1[3];
  v6 = a3[6] ^ (0x100000001B3LL
              * (a3[5] ^ (0x100000001B3LL
                        * (a3[4] ^ (0x100000001B3LL
                                  * (a3[3] ^ (0x100000001B3LL
                                            * (a3[2] ^ (0x100000001B3LL
                                                      * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL))))))))))));
  v7 = a3[7];
  v8 = (_QWORD *)a1[1];
  v9 = 2 * ((0x100000001B3LL * (v7 ^ (0x100000001B3LL * v6))) & a1[6]);
  v10 = *(_QWORD **)(v5 + 8 * v9);
  v11 = v10;
  v12 = v5 + 8 * v9;
  while ( 1 )
  {
    v13 = v11 == v8 ? v8 : **(_QWORD ***)(v12 + 8);
    if ( v10 == v13 )
      break;
    if ( v10[2] == *(_QWORD *)a3 )
    {
      v8 = v10;
      break;
    }
    v10 = (_QWORD *)*v10;
  }
  result = a2;
  *a2 = v8;
  return result;
}
