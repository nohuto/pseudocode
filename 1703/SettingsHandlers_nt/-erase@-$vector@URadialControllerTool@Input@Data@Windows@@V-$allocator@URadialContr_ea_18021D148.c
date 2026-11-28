/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@@Z @ 0x18021D148
 * Callers:
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x18021883C (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801EAC50 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180214F8C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

_QWORD *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  void **v8; // rbp
  void **j; // rdi
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  for ( i = a3 + 144; i != v3; i += 144LL )
    Windows::Data::Input::RadialControllerTool::operator=(i - 144, i);
  v8 = *(void ***)(a1 + 8);
  for ( j = v8 - 18; j != v8; j += 18 )
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(j);
  *(_QWORD *)(a1 + 8) -= 144LL;
  result = a2;
  *a2 = a3;
  return result;
}
