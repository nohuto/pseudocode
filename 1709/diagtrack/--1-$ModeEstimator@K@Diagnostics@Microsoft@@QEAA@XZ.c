/*
 * XREFs of ??1?$ModeEstimator@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180062A88
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::_UtcApiManager_::_1_::dtor$6 @ 0x180063B4D (_Microsoft--Diagnostics--UtcApiManager--_UtcApiManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$6 @ 0x1800A2069 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$6.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ModeEstimator<unsigned long>::~ModeEstimator<unsigned long>(_QWORD *a1)
{
  char *v2; // rcx

  v2 = (char *)a1[2];
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(a1[4] - (_QWORD)v2) >> 3, 8uLL);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
}
