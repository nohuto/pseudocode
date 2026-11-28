/*
 * XREFs of ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18057E470
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DAD_DragLeave @ 0x18026AA00 (DAD_DragLeave.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1805931A4 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 */

__int64 __fastcall CDelegateDropTarget::Drop(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  HWND v7; // rdi
  unsigned int *v8; // rsi
  const unsigned __int16 *SecuritySet; // [rsp+20h] [rbp-28h]
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF
  struct _POINTL v12; // [rsp+68h] [rbp+20h]

  v12 = a4;
  v11 = a3;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  v7 = (HWND)*((_QWORD *)this + 3);
  *((_QWORD *)this + 2) = a2;
  if ( v7 )
  {
    *((_QWORD *)this + 3) = 0LL;
    DAD_DragLeave();
    v8 = a5;
    SecuritySet = (const unsigned __int16 *)v12;
    if ( (*(unsigned int (__fastcall **)(CDelegateDropTarget *, HWND, _QWORD, unsigned int *))(*(_QWORD *)this + 80LL))(
           this,
           v7,
           *((_QWORD *)this + 2),
           &v11) == 1 )
    {
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v7 + 40LL))(v7);
    }
    else if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                     *((EdpHelpers **)this + 4),
                     v7,
                     *((struct IDropTarget **)this + 2),
                     0LL,
                     SecuritySet) >= 0 )
    {
      (*(void (__fastcall **)(HWND, _QWORD, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v7 + 48LL))(
        v7,
        *((_QWORD *)this + 2),
        v11,
        v12,
        v8);
    }
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    *a5 = 0;
  }
  (*(void (__fastcall **)(CDelegateDropTarget *))(*(_QWORD *)this + 40LL))(this);
  return 0LL;
}
