/*
 * XREFs of SHMapIDListToSystemImageListIndexAsync2 @ 0x18002B2F0
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync @ 0x18002B250 (SHMapIDListToSystemImageListIndexAsync.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x18002B4F0 (SHGetIconIndexFromPIDL.c)
 *     ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z @ 0x18002B57C (-CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAU.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C3D60 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800C6AC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHMapIDListToSystemImageListIndexAsync2(__int64 *a1, int *a2, int *a3)
{
  const struct _ITEMID_CHILD *v6; // rbp
  unsigned int v7; // ebx
  struct IShellFolder *v8; // r15
  int v9; // eax
  int ILIndexFromItem; // ebx
  int v11; // esi
  void (*v13)(void *, void *, int, int); // r9
  __int64 v14; // rcx
  CRunnableTask *v15; // rdi
  unsigned int (__fastcall *v16)(CRunnableTask *__hidden); // rax
  struct IRunnableTask *v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h] BYREF

  (**(void (__fastcall ***)(__int64, GUID *, __int64 *))a1[1])(a1[1], &GUID_000214e5_0000_0000_c000_000000000046, &v18);
  if ( !a2 )
    goto LABEL_5;
  v6 = (const struct _ITEMID_CHILD *)a1[2];
  v7 = *((_DWORD *)a1 + 12) | 0x20;
  v8 = (struct IShellFolder *)a1[1];
  *a2 = -1;
  if ( !v18 )
    goto LABEL_17;
  v9 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, int *))(*(_QWORD *)v18 + 24LL))(
         v18,
         v6,
         v7,
         a2);
  if ( *a2 == -1 )
    goto LABEL_17;
  if ( !v9 )
  {
LABEL_5:
    ILIndexFromItem = 0;
    goto LABEL_6;
  }
  if ( v9 == -2147483638 )
    ILIndexFromItem = -2147483638;
  else
LABEL_17:
    ILIndexFromItem = _GetILIndexFromItem(v8, v6, v7, a2);
LABEL_6:
  if ( a3 )
    v11 = SHGetIconIndexFromPIDL((struct IShellFolder *)a1[1], a3);
  else
    v11 = 0;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( ILIndexFromItem < 0 || v11 < 0 )
  {
    if ( ((int)(ILIndexFromItem + 0x80000000) < 0 || ILIndexFromItem == -2147483638)
      && (((v11 + 0x80000000) & 0x80000000) != 0 || v11 == -2147483638)
      && (v13 = (void (*)(void *, void *, int, int))a1[3]) != 0LL
      && *a1 )
    {
      ILIndexFromItem = CGetIconTask_CreateInstance(
                          (struct IShellFolder *)a1[1],
                          (const struct _ITEMID_CHILD *)a1[2],
                          a3 != 0LL,
                          v13,
                          (void *)a1[4],
                          (void *)a1[5],
                          *((_DWORD *)a1 + 12),
                          &v17);
      if ( ILIndexFromItem >= 0 )
      {
        v14 = *a1;
        v15 = (CRunnableTask *)v17;
        ILIndexFromItem = (*(__int64 (__fastcall **)(__int64, struct IRunnableTask *, void *, _QWORD, int))(*(_QWORD *)v14 + 24LL))(
                            v14,
                            v17,
                            &TOID_SHIconExtract,
                            0LL,
                            0x10000000);
        if ( ILIndexFromItem < 0 )
          *((_BYTE *)v15 + 81) = 0;
        else
          ILIndexFromItem = -2147483638;
        v16 = *(unsigned int (__fastcall **)(CRunnableTask *__hidden))(*(_QWORD *)v15 + 16LL);
        if ( v16 == CRunnableTask::Release )
          CRunnableTask::Release(v15);
        else
          v16(v15);
      }
    }
    else if ( a1[3] && *a1 )
    {
      if ( ((ILIndexFromItem + 0x80000000) & 0x80000000) != 0 || ILIndexFromItem == -2147483638 )
        return (unsigned int)v11;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)ILIndexFromItem;
}
