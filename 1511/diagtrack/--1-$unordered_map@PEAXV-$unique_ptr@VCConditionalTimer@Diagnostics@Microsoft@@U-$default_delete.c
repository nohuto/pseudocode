/*
 * XREFs of ??1?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800BF868
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$1 @ 0x18008D927 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18001F388 (-_Delete@-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@VCConditionalT.c)
 */

void __fastcall std::unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>::~unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>(
        void **a1,
        __int64 a2)
{
  void *v3; // rcx
  void **v4; // rsi
  void **v5; // rbx

  v3 = a1[2];
  if ( v3 )
  {
    operator delete(v3);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v4 = *(void ***)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v4 != *a1 )
  {
    do
    {
      v5 = (void **)*v4;
      std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::_Delete(v4 + 3, a2);
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != *a1 );
  }
  operator delete(*a1);
}
