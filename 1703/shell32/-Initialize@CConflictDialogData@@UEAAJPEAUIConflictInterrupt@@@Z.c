/*
 * XREFs of ?Initialize@CConflictDialogData@@UEAAJPEAUIConflictInterrupt@@@Z @ 0x1803E3070
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 */

__int64 __fastcall CConflictDialogData::Initialize(struct IUnknown **this, struct IUnknown *a2)
{
  int v4; // ebx
  int *v5; // r14
  CPublishedItemsService *v6; // rcx
  __int64 v7; // rcx
  struct IUnknown *v8; // rax
  __int64 i; // rdx

  v4 = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
  {
    ATL::AtlComPtrAssign(this + 8, a2);
    v5 = (int *)(this + 7);
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, char *))a2->lpVtbl[2].Release)(a2, (char *)this + 56);
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Eu,
        (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
        *v5);
      v6 = WPP_GLOBAL_Control;
    }
    if ( v4 < 0 )
      goto LABEL_12;
    v7 = (unsigned int)*v5;
    *((_DWORD *)this + 10) = 0;
    v8 = (struct IUnknown *)CoTaskMemAlloc(4 * v7);
    this[6] = v8;
    v4 = v8 == 0LL ? 0x8007000E : 0;
    if ( v8 )
    {
      for ( i = 0LL; (unsigned int)i < *v5; i = (unsigned int)(i + 1) )
        *((_DWORD *)&this[6]->lpVtbl + i) = 3;
      *((_BYTE *)this + 36) = 1;
    }
  }
  if ( v4 >= 0 )
    return (unsigned int)v4;
  v6 = WPP_GLOBAL_Control;
LABEL_12:
  if ( v6 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)v6 + 2), 0x5Fu, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v4);
  return (unsigned int)v4;
}
