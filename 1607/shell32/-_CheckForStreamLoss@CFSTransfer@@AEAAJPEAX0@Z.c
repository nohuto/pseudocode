/*
 * XREFs of ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1804573C8
 * Callers:
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z @ 0x18045896C (-_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008DFD0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SubStreamFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJ@Z @ 0x1804569D0 (-SubStreamFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJ@Z.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x1804580BC (-_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ.c)
 *     ?_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z @ 0x1804593C0 (-_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z.c)
 *     ?_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z @ 0x18045A56C (-_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckForStreamLoss(struct IShellItem **this, void *a2, void *a3)
{
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // r8d
  unsigned __int8 *v8; // rbx
  int v9; // r14d
  unsigned __int8 *v10; // rsi
  unsigned int v12; // [rsp+20h] [rbp-138h] BYREF
  unsigned __int8 *v13; // [rsp+28h] [rbp-130h] BYREF
  unsigned __int16 v14[128]; // [rsp+30h] [rbp-128h] BYREF

  CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)this);
  v5 = 0;
  if ( ((_DWORD)this[15] & 0x40000) != 0 && (*((_DWORD *)this + 31) & 0x40000) == 0 )
  {
    v13 = 0LL;
    v6 = _RetrieveStreamNames(a2, &v13, &v12);
    v8 = v13;
    v5 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147024637 )
      {
        v5 = 0;
      }
      else if ( v6 == -2147024895 )
      {
LABEL_13:
        v5 = CFSTransfer::SubStreamFailure((CFSTransfer *)(this + 2), this[26], 0LL, 0x8027002D);
      }
    }
    else
    {
      v9 = 0;
      v10 = v13;
      while ( v10 )
      {
        if ( (unsigned int)_IsSubStreamWarningRequired((const unsigned __int16 *)v10 + 12, v14, v7) )
          goto LABEL_13;
        if ( *(_DWORD *)v10 )
        {
          v9 += *(_DWORD *)v10;
          v10 = &v8[v9];
        }
        else
        {
          v10 = 0LL;
        }
      }
    }
    CTContainer_PolicyLocalMem::DestroyMem(v8);
  }
  return v5;
}
