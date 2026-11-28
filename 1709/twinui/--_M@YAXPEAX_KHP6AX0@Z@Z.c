/*
 * XREFs of ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x1800EE8B4
 * Callers:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EE8AC (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x1800EE91C (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `eh vector destructor iterator'(
        char *ptr,
        unsigned __int64 size,
        int count,
        void (__fastcall *pDtor)(void *))
{
  int v4; // ebx
  char *v6; // rdi

  v4 = count;
  v6 = &ptr[size * count];
  while ( --v4 >= 0 )
  {
    v6 -= size;
    ((void (__fastcall *)())_guard_dispatch_icall_fptr)();
  }
}
