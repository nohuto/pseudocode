/*
 * XREFs of ?CreateViewObject@CBriefcase@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180257A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBriefcase::CreateViewObject(CBriefcase *this, HWND a2, struct _GUID *a3, void **a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v4 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v4 )
    return CFSFolder::CreateViewObject((unsigned __int64)this, a2, a3, a4);
  else
    return CBriefcase::_CreateView((CBriefcase *)((char *)this - 48), a2, (IShellView **)a4);
}
