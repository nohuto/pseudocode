/*
 * XREFs of ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180556820
 * Callers:
 *     <none>
 * Callees:
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801975B0 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x1802C90C0 (DAD_DragLeave.c)
 */

__int64 __fastcall CDelegateDropTarget::Drop(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int *v8; // rsi
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int16 *v11; // [rsp+68h] [rbp+20h]

  v11 = (unsigned __int16 *)a4;
  v10 = a3;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  *((_QWORD *)this + 2) = a2;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
  if ( v7 )
  {
    *((_QWORD *)this + 3) = 0LL;
    DAD_DragLeave();
    v8 = a5;
    if ( (*(unsigned int (__fastcall **)(CDelegateDropTarget *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, unsigned int *, unsigned __int16 *, unsigned int *))(*(_QWORD *)this + 80LL))(
           this,
           v7,
           *((_QWORD *)this + 2),
           &v10,
           v11,
           a5) == 1 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[5])(v7);
    }
    else if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                     *((EdpHelpers **)this + 4),
                     v7,
                     *((struct IDataObject **)this + 2),
                     0LL) >= 0 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, _QWORD, unsigned __int16 *, unsigned int *))(*v7)[6])(
        v7,
        *((_QWORD *)this + 2),
        v10,
        v11,
        v8);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[2])(v7);
  }
  else
  {
    *a5 = 0;
  }
  (*(void (__fastcall **)(CDelegateDropTarget *))(*(_QWORD *)this + 40LL))(this);
  return 0LL;
}
