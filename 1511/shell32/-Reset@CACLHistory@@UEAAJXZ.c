/*
 * XREFs of ?Reset@CACLHistory@@UEAAJXZ @ 0x180134790
 * Callers:
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x180382210 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CACLHistory::Reset(CACLHistory *this)
{
  HRESULT Instance; // esi
  _QWORD *v2; // rbx
  __int64 v4; // rdi
  int v5; // eax
  void *v6; // rcx

  Instance = 0;
  v2 = (_QWORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 2)
    || (Instance = CoCreateInstance(
                     &CLSID_CUrlHistory,
                     0LL,
                     1u,
                     &GUID_3c374a41_bae4_11cf_bf7d_00aa006946ee,
                     (LPVOID *)this + 2),
        Instance >= 0) )
  {
    if ( *v2 )
    {
      v4 = *((_QWORD *)this + 3);
      v5 = v4
         ? (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 40LL))(*((_QWORD *)this + 3))
         : (*(unsigned __int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v2 + 56LL))(*v2, (char *)this + 24);
      Instance = v5;
      if ( v5 >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 3) + 56LL))(
          *((_QWORD *)this + 3),
          0LL,
          786432LL);
    }
  }
  v6 = (void *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 4) = 0LL;
  }
  return (unsigned int)Instance;
}
