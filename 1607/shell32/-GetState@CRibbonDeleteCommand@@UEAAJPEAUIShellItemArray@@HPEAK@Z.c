/*
 * XREFs of ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800596C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x18015D0E0 (-_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x18015D248 (-_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRibbonDeleteCommand::GetState(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int CanRecycle; // ebx
  int v9; // ecx
  int v10; // eax
  CRibbonDeleteCommand *v11; // rcx
  _BYTE v13[8]; // [rsp+30h] [rbp-38h] BYREF

  CanRecycle = 0;
  *a4 = 1;
  if ( a2 )
  {
    if ( !((unsigned int (__fastcall *)(struct IShellItemArray *, __int64, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            1LL,
            32LL,
            v13) )
    {
      CanRecycle = -2147483638;
      if ( a3 )
      {
        v9 = *((_DWORD *)this + 3);
        CanRecycle = -2147418113;
        if ( v9 )
        {
          v11 = (CRibbonDeleteCommand *)(unsigned int)(v9 - 1);
          if ( !(_DWORD)v11 )
          {
            CanRecycle = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 16), a2);
            if ( CanRecycle )
              return CanRecycle;
            goto LABEL_6;
          }
          if ( (_DWORD)v11 != 1 )
            return CanRecycle;
        }
        else
        {
          v10 = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 16), a2);
          CanRecycle = v10;
          if ( !v10 )
          {
LABEL_6:
            *((_BYTE *)this + 16) = 1;
LABEL_7:
            *a4 = 0;
            return CanRecycle;
          }
          if ( v10 < 0 )
            return CanRecycle;
        }
        CanRecycle = CRibbonDeleteCommand::_CanDelete(v11, a2);
        if ( CanRecycle )
          return CanRecycle;
        *((_BYTE *)this + 16) = 0;
        goto LABEL_7;
      }
    }
  }
  return CanRecycle;
}
