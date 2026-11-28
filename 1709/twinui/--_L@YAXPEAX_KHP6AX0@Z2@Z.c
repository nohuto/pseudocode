/*
 * XREFs of ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x1800F0170
 * Callers:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800F0168 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x1800EE91C (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
