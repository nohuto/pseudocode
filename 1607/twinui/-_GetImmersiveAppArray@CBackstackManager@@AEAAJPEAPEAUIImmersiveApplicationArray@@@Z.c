/*
 * XREFs of ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18015AC94
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18015AFE0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1802EC1A0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?GetImmersiveApplicationArray@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18007D680 (-GetImmersiveApplicationArray@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_GetImmersiveAppArray(
        CBackstackManager *this,
        struct IImmersiveApplicationArray **a2)
{
  __int64 result; // rax
  CApplicationManager *v3; // rcx
  __int64 (*v4)(void); // rax

  *a2 = 0LL;
  result = 2147947423LL;
  v3 = (CApplicationManager *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)CApplicationManager::GetImmersiveApplicationArray )
      return CApplicationManager::GetImmersiveApplicationArray(v3, a2);
    else
      return v4();
  }
  return result;
}
