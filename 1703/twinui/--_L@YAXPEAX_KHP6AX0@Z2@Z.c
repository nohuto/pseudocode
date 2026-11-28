/*
 * XREFs of ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x180120E04
 * Callers:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180120DFC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x1800FEAC4 (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `eh vector constructor iterator'(
        char *ptr,
        unsigned __int64 size,
        int count,
        void (__fastcall *pCtor)(void *))
{
  int i; // ebx

  for ( i = 0; i < count; ++i )
  {
    pCtor(ptr);
    ptr += size;
  }
}
