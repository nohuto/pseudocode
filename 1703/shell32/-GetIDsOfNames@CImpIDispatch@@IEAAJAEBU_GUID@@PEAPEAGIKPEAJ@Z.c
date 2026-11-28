/*
 * XREFs of ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18002375C
 * Callers:
 *     ?GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180023490 (-GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1801AB060 (-GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180486830 (-GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18048BC80 (-GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18048D400 (-GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 * Callees:
 *     GetTypeInfoFromLibId @ 0x180023A7C (GetTypeInfoFromLibId.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpIDispatch::GetIDsOfNames(
        CImpIDispatch *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  __int64 v8; // rax
  __int64 v10; // rsi
  _QWORD *v11; // rbx
  int TypeInfoFromLibId; // edi
  unsigned int v13; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h] BYREF

  v8 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
    return 2147614721LL;
  v10 = 0LL;
  v11 = (_QWORD *)((char *)this + 32);
  if ( !*((_QWORD *)this + 4) )
  {
    TypeInfoFromLibId = GetTypeInfoFromLibId(
                          a5,
                          *((_QWORD *)this + 2),
                          *((unsigned __int16 *)this + 12),
                          *((unsigned __int16 *)this + 13),
                          *((_QWORD *)this + 1),
                          &v14);
    if ( TypeInfoFromLibId < 0 )
      goto LABEL_7;
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v14 + 64LL))(v14, 0xFFFFFFFFLL, &v13) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v14 + 112LL))(v14, v13, v11) < 0 )
    {
      *v11 = v14;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 8LL))(*v11);
  v10 = *v11;
  TypeInfoFromLibId = 0;
LABEL_7:
  if ( TypeInfoFromLibId >= 0 )
  {
    TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v10 + 80LL))(
                          v10,
                          a3,
                          a4,
                          a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)TypeInfoFromLibId;
}
