/*
 * XREFs of ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180117034
 * Callers:
 *     ?GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1801179B0 (-GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18022C1E0 (-GetIDsOfNames@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180536390 (-GetIDsOfNames@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180537D10 (-GetIDsOfNames@CFolder@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x18053A350 (-GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetTypeInfoFromLibId @ 0x1801173D4 (GetTypeInfoFromLibId.c)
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
  int TypeInfoFromLibId; // edi
  __int64 v11; // r14
  _QWORD *v12; // rsi
  unsigned int v13; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-20h] BYREF

  v8 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
    return 2147614721LL;
  v11 = 0LL;
  v12 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
    goto LABEL_9;
  TypeInfoFromLibId = GetTypeInfoFromLibId(
                        a5,
                        *((_QWORD *)this + 2),
                        *((unsigned __int16 *)this + 12),
                        *((unsigned __int16 *)this + 13),
                        *((_QWORD *)this + 1),
                        v14);
  if ( TypeInfoFromLibId >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)v14[0] + 64LL))(v14[0], 0xFFFFFFFFLL, &v13) < 0
      || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)v14[0] + 112LL))(v14[0], v13, v12) < 0 )
    {
      *v12 = v14[0];
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
    }
LABEL_9:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 8LL))(*v12);
    v11 = *v12;
    TypeInfoFromLibId = 0;
  }
  if ( TypeInfoFromLibId >= 0 )
  {
    TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v11 + 80LL))(
                          v11,
                          a3,
                          a4,
                          a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)TypeInfoFromLibId;
}
