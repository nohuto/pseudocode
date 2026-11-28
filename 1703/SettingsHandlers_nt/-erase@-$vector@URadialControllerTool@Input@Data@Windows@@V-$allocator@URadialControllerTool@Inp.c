/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x18021D074
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x180211FC4 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801EAC50 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180214F8C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

__int64 *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::erase(
        void ***a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  void **v4; // rbp
  __int64 v5; // rsi
  void **v9; // r15
  void **v10; // r15
  __int64 v11; // rbp
  void **v12; // r15
  void **i; // rsi
  __int64 *result; // rax

  v4 = *a1;
  v5 = a4;
  if ( (void **)a3 == *a1 && (v9 = a1[1], (void **)a4 == v9) )
  {
    for ( ; v4 != v9; v4 += 18 )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v4);
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v10 = a1[1];
    v11 = a3;
    if ( (void **)a4 != v10 )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::operator=(v11, v5);
        v11 += 144LL;
        v5 += 144LL;
      }
      while ( (void **)v5 != v10 );
    }
    v12 = a1[1];
    for ( i = (void **)v11; i != v12; i += 18 )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    a1[1] = (void **)v11;
  }
  result = a2;
  *a2 = a3;
  return result;
}
