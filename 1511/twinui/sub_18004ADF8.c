/*
 * XREFs of sub_18004ADF8 @ 0x18004ADF8
 * Callers:
 *     sub_1800F2880 @ 0x1800F2880 (sub_1800F2880.c)
 *     sub_1800F6520 @ 0x1800F6520 (sub_1800F6520.c)
 *     sub_18027EB00 @ 0x18027EB00 (sub_18027EB00.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18004ADF8(HWND hwnd)
{
  bool v2; // si
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  ppv = 0LL;
  sub_1800CA7D0(&ppv);
  if ( SHGetPropertyStoreForWindow(hwnd, &stru_1805F6738, &ppv) >= 0
    && (*(int (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(ppv, &unk_180600BD8, &propvarIn) >= 0
    && PropVariantToBoolean(&propvarIn, &pfRet) >= 0 )
  {
    v2 = pfRet;
  }
  sub_1800CA7D0(&ppv);
  return v2;
}
