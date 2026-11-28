/*
 * XREFs of ??$?0AEA_N@?$_Ref_count_obj@VCGetWNFStateAction@Diagnostics@Microsoft@@@std@@QEAA@AEA_N@Z @ 0x1800DF1B8
 * Callers:
 *     ??$make_shared@VCGetWNFStateAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetWNFStateAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DF884 (--$make_shared@VCGetWNFStateAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetWNFS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CGetWNFStateAction>::_Ref_count_obj<Microsoft::Diagnostics::CGetWNFStateAction>(
        __int64 a1,
        char *a2)
{
  _QWORD *v2; // r8
  char v3; // al

  v2 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CGetWNFStateAction>::`vftable';
  if ( a1 != -16 )
  {
    v3 = *a2;
    *v2 = &Microsoft::Diagnostics::IAction::`vftable';
    *(_BYTE *)(a1 + 24) = v3;
    *(_DWORD *)(a1 + 28) = 128;
    *(GUID *)(a1 + 32) = GUID_NULL;
    *(_QWORD *)(a1 + 72) = 7LL;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_WORD *)(a1 + 48) = 0;
    *(_BYTE *)(a1 + 80) = 0;
    *v2 = &Microsoft::Diagnostics::CGetWNFStateAction::`vftable';
    *(_BYTE *)(a1 + 88) = 0;
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_QWORD *)(a1 + 112) = 0LL;
    *(_QWORD *)(a1 + 128) = 0LL;
    *(_QWORD *)(a1 + 160) = 7LL;
    *(_QWORD *)(a1 + 152) = 0LL;
    *(_WORD *)(a1 + 136) = 0;
    *(_DWORD *)(a1 + 168) = 0;
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  return a1;
}
