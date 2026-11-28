/*
 * XREFs of ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1803E8A14
 * Callers:
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803F6BE0 (-OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x1803E7E24 (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 */

void __fastcall CRearrangeBehavior::SetEnabled(CRearrangeBehavior *this, char a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( *((_BYTE *)this + 110) != a2 )
  {
    v3 = 0LL;
    *((_BYTE *)this + 110) = a2;
    if ( a2 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        do
        {
          v4 = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v3);
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 24LL))(v4, (char *)this + 16);
          ++v3;
        }
        while ( v3 < *((_QWORD *)this + 10) );
      }
    }
    else
    {
      if ( *((_QWORD *)this + 10) )
      {
        do
        {
          v5 = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v3);
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 40LL))(v5, (char *)this + 16);
          ++v3;
        }
        while ( v3 < *((_QWORD *)this + 10) );
      }
      CRearrangeBehavior::CancelActiveRearrange(this);
    }
  }
}
