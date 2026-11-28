/*
 * XREFs of ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180435040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     AssocKeyFromElement @ 0x1800DEDE0 (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z @ 0x18021D4C0 (-_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z.c)
 *     ?QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804354A0 (-QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x18043563C (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::GetKey(
        CAssocArray *this,
        unsigned int a2,
        enum ASSOCKEY a3,
        const unsigned __int16 *a4,
        HKEY *a5)
{
  int VerbElement; // esi
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // edx
  int Element; // eax
  __int64 v11; // rdx
  struct IAssociationElement *v13; // [rsp+30h] [rbp-38h] BYREF
  struct IAssociationElement *v14; // [rsp+38h] [rbp-30h] BYREF

  v13 = 0LL;
  VerbElement = -2147024809;
  *a5 = 0LL;
  v6 = a3 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)VerbElement;
        v9 = 2;
      }
      else
      {
        v9 = (a2 >> 9) & 1;
      }
      Element = CAssocArray::_FirstElement((__int64)this - 8, v9, (__int64 *)&v13);
    }
    else
    {
      Element = CAssocArray::QueryObject(
                  (char *)this - 8,
                  35651599LL,
                  a4,
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  &v13);
    }
    VerbElement = Element;
  }
  else
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)((char *)this - 8), a4, &v14, &v13);
    if ( VerbElement < 0 )
      return (unsigned int)VerbElement;
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( VerbElement >= 0 )
  {
    VerbElement = AssocKeyFromElement((__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))v13, v11, (__int64)a5);
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)VerbElement;
}
