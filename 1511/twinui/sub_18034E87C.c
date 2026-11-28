/*
 * XREFs of sub_18034E87C @ 0x18034E87C
 * Callers:
 *     sub_18034EA10 @ 0x18034EA10 (sub_18034EA10.c)
 *     sub_18034EAF0 @ 0x18034EAF0 (sub_18034EAF0.c)
 *     sub_18034F000 @ 0x18034F000 (sub_18034F000.c)
 *     sub_18034FD80 @ 0x18034FD80 (sub_18034FD80.c)
 *     sub_18034FDC0 @ 0x18034FDC0 (sub_18034FDC0.c)
 *     sub_18034FE50 @ 0x18034FE50 (sub_18034FE50.c)
 *     sub_18034FE70 @ 0x18034FE70 (sub_18034FE70.c)
 *     sub_18034FEA0 @ 0x18034FEA0 (sub_18034FEA0.c)
 *     sub_18034FED0 @ 0x18034FED0 (sub_18034FED0.c)
 *     sub_18034FF00 @ 0x18034FF00 (sub_18034FF00.c)
 *     sub_180351860 @ 0x180351860 (sub_180351860.c)
 *     sub_1803AC770 @ 0x1803AC770 (sub_1803AC770.c)
 *     sub_1803ACF60 @ 0x1803ACF60 (sub_1803ACF60.c)
 *     sub_1803AD1F0 @ 0x1803AD1F0 (sub_1803AD1F0.c)
 *     sub_1803AD210 @ 0x1803AD210 (sub_1803AD210.c)
 *     sub_1803AD5C0 @ 0x1803AD5C0 (sub_1803AD5C0.c)
 *     sub_1803AD5F0 @ 0x1803AD5F0 (sub_1803AD5F0.c)
 *     sub_1803AD620 @ 0x1803AD620 (sub_1803AD620.c)
 *     sub_1803AD650 @ 0x1803AD650 (sub_1803AD650.c)
 *     sub_1805A62C0 @ 0x1805A62C0 (sub_1805A62C0.c)
 *     sub_1805A62F0 @ 0x1805A62F0 (sub_1805A62F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int sub_18034E87C(__int64 a1, int a2, ...)
{
  DirectUI::ElementProvider *v4; // rsi
  struct DirectUI::ProviderProxy *(*v5)(struct DirectUI::Element *); // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24)) )
    return -2147220991;
  v4 = *(DirectUI::ElementProvider **)(a1 + 24);
  v5 = (struct DirectUI::ProviderProxy *(*)(struct DirectUI::Element *))(**(__int64 (__fastcall ***)(__int64))(a1 + 16))(a1 + 16);
  return DirectUI::ElementProvider::DoInvokeArgs(v4, a2, v5, va);
}
