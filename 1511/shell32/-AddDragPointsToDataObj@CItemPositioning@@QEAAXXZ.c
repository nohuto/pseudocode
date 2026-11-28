/*
 * XREFs of ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x180447824
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1802BB998 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     DataObj_SetGlobal @ 0x180004458 (DataObj_SetGlobal.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x180449268 (-_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044C690 (-_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

void __fastcall CItemPositioning::AddDragPointsToDataObj(CItemPositioning *this)
{
  unsigned int v2; // eax
  struct tagPOINT *v3; // rax
  HBITMAP v4; // rbx
  __int64 v5; // r9
  struct tagPOINT *i; // rdx

  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, 0LL)
    || *((_DWORD *)this + 6) == 1 )
  {
    v2 = *((_DWORD *)this + 6);
    if ( v2 < 0x64 )
    {
      v3 = (struct tagPOINT *)GlobalAlloc(0x40u, 8LL * (v2 + 1));
      v4 = (HBITMAP)v3;
      if ( v3 )
      {
        if ( !CItemPositioning::_ComputeOffsets(this, v3) )
          goto LABEL_9;
        v5 = 0LL;
        for ( i = (struct tagPOINT *)(v4 + 2); (unsigned int)v5 < *((_DWORD *)this + 6); v5 = (unsigned int)(v5 + 1) )
        {
          i[v5].x -= **((_DWORD **)this + 5);
          i[v5].y -= *(_DWORD *)(*((_QWORD *)this + 5) + 4LL);
        }
        CItemPositioning::_ScaleIfNeeded(this, i);
        if ( DataObj_SetGlobal(*((CIDLDataObj **)this + 4), word_180707A30, v4) < 0 )
LABEL_9:
          GlobalFree(v4);
      }
    }
  }
}
