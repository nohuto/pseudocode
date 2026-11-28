/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180080050
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180080F40 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _SvcCtrlHandler_::_1_::dtor$0 @ 0x18008131B (_SvcCtrlHandler_--_1_--dtor$0.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8 (-UploadEtlFilesMain@@YAXXZ.c)
 *     _UploadEtlFilesMain_::_1_::dtor$1 @ 0x18008152D (_UploadEtlFilesMain_--_1_--dtor$1.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  _Mtx_t v1; // rbx
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_Mtx_t *)a1;
    v2 = _Mtx_lock(*(_Mtx_t *)a1);
    std::_Check_C_return(v2);
    *((_DWORD *)v1 + 38) = 0;
    v3 = _Mtx_unlock(v1);
    std::_Check_C_return(v3);
    v4 = _Cnd_signal((_Mtx_t)((char *)v1 + 80));
    std::_Check_C_return(v4);
  }
}
