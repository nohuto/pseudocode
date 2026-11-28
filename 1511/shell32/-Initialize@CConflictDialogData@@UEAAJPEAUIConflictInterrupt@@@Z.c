/*
 * XREFs of ?Initialize@CConflictDialogData@@UEAAJPEAUIConflictInterrupt@@@Z @ 0x180473430
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall CConflictDialogData::Initialize(struct IUnknown **this, struct IUnknown *a2)
{
  unsigned int v2; // edi
  int v5; // ebx
  int *v6; // r14
  __int64 v7; // rcx
  SIZE_T v8; // rcx
  struct IUnknown *v9; // rax
  __int64 v10; // rcx

  v2 = 0;
  if ( !a2 )
  {
    v5 = -2147024809;
LABEL_12:
    v7 = WPP_GLOBAL_Control;
LABEL_13:
    if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 28) & 2) != 0 )
      WPP_SF_d(*(_QWORD *)(v7 + 16), 0x5Fu, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids, v5);
    return (unsigned int)v5;
  }
  ATL::AtlComPtrAssign(this + 8, a2);
  v6 = (int *)(this + 7);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, char *))a2->lpVtbl[2].Release)(a2, (char *)this + 56);
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x5Eu,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      *v6);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v5 < 0 )
    goto LABEL_13;
  v8 = 4LL * (unsigned int)*v6;
  *((_DWORD *)this + 10) = 0;
  v9 = (struct IUnknown *)CoTaskMemAlloc(v8);
  this[6] = v9;
  if ( !v9 )
  {
    v5 = -2147024882;
    goto LABEL_12;
  }
  v5 = 0;
  if ( *v6 )
  {
    do
    {
      v10 = v2++;
      *((_DWORD *)&this[6]->lpVtbl + v10) = 3;
    }
    while ( v2 < *v6 );
  }
  *((_BYTE *)this + 36) = 1;
  return (unsigned int)v5;
}
