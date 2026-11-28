/*
 * XREFs of ?FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18026F1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     GetPerceivedType @ 0x18014FC68 (GetPerceivedType.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsItemPlayable@?A0x5fcd5303@@YA_NPEAUIShellItem@@W4tagPERCEIVED@@W4WALK_CB_FLAGS@@@Z @ 0x180271860 (-IsItemPlayable@-A0x5fcd5303@@YA_NPEAUIShellItem@@W4tagPERCEIVED@@W4WALK_CB_FLAGS@@@Z.c)
 */

__int64 __fastcall CVerbWalkCallback::FoundItem(CVerbWalkCallback *this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  unsigned int PerceivedType; // eax
  __int64 v8; // rcx
  __int16 v9; // r8
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  if ( (*((_DWORD *)this + 3) & 0x8000) != 0 && *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
    v6 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
    if ( v6 >= 0 )
    {
      PerceivedType = GetPerceivedType(a2, (__int64)a3);
      if ( (unsigned __int8)`anonymous namespace'::IsItemPlayable(v8, PerceivedType, *((unsigned int *)this + 3)) )
      {
        v6 = 0;
        if ( v9 < 0 )
          *((_DWORD *)this + 4) = 1;
      }
      else
      {
        v6 = 1;
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
  }
  return (unsigned int)v6;
}
