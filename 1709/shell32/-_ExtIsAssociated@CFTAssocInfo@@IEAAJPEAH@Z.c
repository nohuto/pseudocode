/*
 * XREFs of ?_ExtIsAssociated@CFTAssocInfo@@IEAAJPEAH@Z @ 0x18041AD58
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x180419470 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFTAssocInfo::_ExtIsAssociated(CFTAssocInfo *this, int *a2)
{
  int v4[4]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v5[40]; // [rsp+40h] [rbp-68h] BYREF

  v4[0] = 78;
  *a2 = (*(unsigned int (__fastcall **)(char *, _QWORD, _QWORD, _WORD *, int *))(*((_QWORD *)this + 1) + 88LL))(
          (char *)this + 8,
          0LL,
          0LL,
          v5,
          v4)
     && v5[0];
  return 0LL;
}
