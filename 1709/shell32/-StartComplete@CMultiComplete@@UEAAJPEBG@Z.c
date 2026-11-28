/*
 * XREFs of ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x1803F51B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x1803F49DC (-NeedSearch@CMCJobManager@@QEAAHPEBG@Z.c)
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x1803F5284 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x1803F52F8 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1803F563C (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1803F5CAC (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::StartComplete(CMultiComplete *this, const unsigned __int16 *a2)
{
  CMCJobManager *v2; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int started; // edi
  _DWORD *v8; // rax

  v2 = (CMultiComplete *)((char *)this + 88);
  if ( (unsigned int)CMCJobManager::NeedSearch((CMultiComplete *)((char *)this + 88), a2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, (__int64)&Properties_MultiComplete_Populate_Start);
    v6 = *((_QWORD *)this + 8);
    if ( v6 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, 1LL);
  }
  else
  {
    CMultiComplete::_HidePopup(this);
  }
  if ( *((_DWORD *)this + 54)
    || (started = CMCJobManager::StartEnum(v2, *((struct IClassFactory **)this + 6)), started >= 0) )
  {
    started = CMCJobManager::StartSearch(v2, (IUnknown *)this, (CMultiComplete *)((char *)this + 176), a2);
    if ( started == 1 )
    {
      v8 = (_DWORD *)*((_QWORD *)this + 25);
      if ( v8 )
        LODWORD(v8) = *v8;
      if ( (_DWORD)v8 )
        CMultiComplete::_EnsurePopup(this);
      else
        CMultiComplete::_HidePopup(this);
    }
  }
  return (unsigned int)started;
}
