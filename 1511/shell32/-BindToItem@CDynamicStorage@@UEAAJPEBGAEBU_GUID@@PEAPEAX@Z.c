/*
 * XREFs of ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803C5650
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Search @ 0x1800C3500 (DPA_Search.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDynamicStorage::BindToItem(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct _DPA *v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int (__fastcall ****Ptr)(_QWORD, const struct _GUID *, void **); // rdi
  __int64 v11; // rax
  _QWORD v13[3]; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v13[0] = a2;
  v13[1] = 0LL;
  v7 = (struct _DPA *)*((_QWORD *)this + 3);
  v13[2] = 0LL;
  v8 = -2147287038;
  v9 = DPA_Search(v7, v13, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
  if ( v9 != -1 )
  {
    Ptr = (unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))g_pfn_DPA_GetPtr(
                                                                                   *((HDPA *)this + 3),
                                                                                   v9);
    if ( !Ptr )
      return (unsigned int)-2147467262;
    v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellItem.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellItem.Data1 )
      v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellItem.Data4;
    if ( v11 )
      return (unsigned int)-2147467262;
    else
      return (**Ptr[1])(Ptr[1], a3, a4);
  }
  return v8;
}
