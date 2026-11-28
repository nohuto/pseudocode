/*
 * XREFs of SHMapIDListToSystemImageListIndexAsync2 @ 0x18007B6C0
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync @ 0x18007B580 (SHMapIDListToSystemImageListIndexAsync.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x18007B890 (SHGetIconIndexFromPIDL.c)
 *     ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z @ 0x18007B910 (-CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAU.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800CAFF0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHMapIDListToSystemImageListIndexAsync2(__int64 *a1, int *a2, int *a3)
{
  int v6; // esi
  void (*v8)(void *, void *, int, int); // r9
  __int64 v9; // rcx
  CRunnableTask *v10; // rdi
  unsigned int (__fastcall *v11)(CRunnableTask *__hidden); // rax
  struct IRunnableTask *v12; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF

  (**(void (__fastcall ***)(__int64, GUID *, __int64 *))a1[1])(a1[1], &GUID_000214e5_0000_0000_c000_000000000046, &v13);
  if ( a2 )
    LODWORD(a2) = SHGetIconIndexFromPIDL((IShellFolder *)a1[1], a2);
  if ( a3 )
    v6 = SHGetIconIndexFromPIDL((IShellFolder *)a1[1], a3);
  else
    v6 = 0;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( (int)a2 < 0 || v6 < 0 )
  {
    if ( ((int)((_DWORD)a2 + 0x80000000) < 0 || (_DWORD)a2 == -2147483638)
      && (((v6 + 0x80000000) & 0x80000000) != 0 || v6 == -2147483638)
      && (v8 = (void (*)(void *, void *, int, int))a1[3]) != 0LL
      && *a1 )
    {
      LODWORD(a2) = CGetIconTask_CreateInstance(
                      (struct IShellFolder *)a1[1],
                      (const struct _ITEMID_CHILD *)a1[2],
                      a3 != 0LL,
                      v8,
                      (void *)a1[4],
                      (void *)a1[5],
                      *((_DWORD *)a1 + 12),
                      &v12);
      if ( (int)a2 >= 0 )
      {
        v9 = *a1;
        v10 = (CRunnableTask *)v12;
        LODWORD(a2) = (*(__int64 (__fastcall **)(__int64, struct IRunnableTask *, void *, _QWORD, int))(*(_QWORD *)v9 + 24LL))(
                        v9,
                        v12,
                        &TOID_SHIconExtract,
                        0LL,
                        0x10000000);
        if ( (int)a2 < 0 )
          *((_BYTE *)v10 + 81) = 0;
        else
          LODWORD(a2) = -2147483638;
        v11 = *(unsigned int (__fastcall **)(CRunnableTask *__hidden))(*(_QWORD *)v10 + 16LL);
        if ( v11 == CRunnableTask::Release )
          CRunnableTask::Release(v10);
        else
          v11(v10);
      }
    }
    else if ( a1[3] && *a1 )
    {
      if ( (((_DWORD)a2 + 0x80000000) & 0x80000000) != 0 || (_DWORD)a2 == -2147483638 )
        LODWORD(a2) = v6;
    }
    else
    {
      LODWORD(a2) = -2147467259;
    }
  }
  else
  {
    LODWORD(a2) = 0;
  }
  return (unsigned int)a2;
}
