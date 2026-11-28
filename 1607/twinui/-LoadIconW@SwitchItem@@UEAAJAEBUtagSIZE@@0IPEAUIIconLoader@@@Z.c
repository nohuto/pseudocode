/*
 * XREFs of ?LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoader@@@Z @ 0x180145F30
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800A6670 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x180148900 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall SwitchItem::LoadIconW(
        unsigned __int64 this,
        const struct tagSIZE *a2,
        const struct tagSIZE *a3,
        unsigned int a4,
        struct IIconLoader *a5)
{
  struct IApplicationView *v5; // r11
  struct ISwitchItem *v6; // r10
  int (*v7)(CIconLoader *__hidden, struct IApplicationView *, const struct tagSIZE *, const struct tagSIZE *, unsigned int, struct ISwitchItem *); // rax

  v5 = *(struct IApplicationView **)(this + 24);
  v6 = (struct ISwitchItem *)(this & -(__int64)(this != 64));
  v7 = *(int (**)(CIconLoader *__hidden, struct IApplicationView *, const struct tagSIZE *, const struct tagSIZE *, unsigned int, struct ISwitchItem *))(*(_QWORD *)a5 + 24LL);
  if ( v7 == CIconLoader::LoadIconW )
    return CIconLoader::LoadIconW(a5, v5, a2, a3, a4, v6);
  else
    return ((__int64 (__fastcall *)(struct IIconLoader *, struct IApplicationView *, const struct tagSIZE *, const struct tagSIZE *, unsigned int, struct ISwitchItem *))v7)(
             a5,
             v5,
             a2,
             a3,
             a4,
             v6);
}
