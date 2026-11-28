/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ @ 0x1800182C8
 * Callers:
 *     sub_18000C124 @ 0x18000C124 (sub_18000C124.c)
 *     ?dtor$0@?0??_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA @ 0x18000C158 (-dtor$0@-0--_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA.c)
 *     unknown_libname_7 @ 0x18000C180 (unknown_libname_7.c)
 *     sub_18000C1B0 @ 0x18000C1B0 (sub_18000C1B0.c)
 *     sub_18000C1E0 @ 0x18000C1E0 (sub_18000C1E0.c)
 *     sub_18000C204 @ 0x18000C204 (sub_18000C204.c)
 *     sub_18000C234 @ 0x18000C234 (sub_18000C234.c)
 *     sub_18000C264 @ 0x18000C264 (sub_18000C264.c)
 *     sub_18000C294 @ 0x18000C294 (sub_18000C294.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(
        HLOCAL *a1)
{
  return LocalFree(*a1);
}
