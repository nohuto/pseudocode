/*
 * XREFs of ?Suspend@CDecodeStream@@QEAAJXZ @ 0x180049218
 * Callers:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180048D74 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Suspend(CDecodeStream *this)
{
  __int64 *v1; // rbx
  __int64 v2; // r10
  int v3; // edx

  if ( *((_WORD *)this + 20)
    && (v1 = (__int64 *)((char *)this + 8), (v2 = *((_QWORD *)this + 1)) != 0)
    && *((_DWORD *)this + 140) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v2 + 40LL))(
           v2,
           0LL,
           1LL,
           (char *)this + 32);
    if ( v3 >= 0 )
    {
      SafeRelease<IShellItemArray>(v1);
      return 0;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v3;
}
