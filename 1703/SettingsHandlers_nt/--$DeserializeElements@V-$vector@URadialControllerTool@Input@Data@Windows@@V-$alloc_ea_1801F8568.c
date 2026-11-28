/*
 * XREFs of ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801F8568
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F7584 (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1801F7584.c)
 * Callees:
 *     ??$Apply@USchema@RadialControllerTool@Input@Data@Windows@@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEBUSchema@RadialControllerTool@Input@Data@Windows@@@Z @ 0x1801F4010 (--$Apply@USchema@RadialControllerTool@Input@Data@Windows@@V-$To@URadialControllerTool@Input@Data.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x180211FC4 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180214508 (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$JSONReader@VInputBuffer@bo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &,void>>(
        __int64 *a1,
        __int64 *a2,
        unsigned int a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int16 v11; // [rsp+30h] [rbp-11h] BYREF
  __int64 v12; // [rsp+38h] [rbp-9h]
  __int64 v13; // [rsp+40h] [rbp-1h] BYREF
  char v14; // [rsp+48h] [rbp+7h]
  _OWORD v15[2]; // [rsp+58h] [rbp+17h] BYREF
  __int64 v16; // [rsp+78h] [rbp+37h]
  __int16 v17; // [rsp+80h] [rbp+3Fh]

  result = bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(a1, a3);
  v7 = *a1;
  v8 = a1[1];
  while ( v7 != v8 )
  {
    v9 = v7;
    v7 += 144LL;
    *((_BYTE *)a2 + 8) = 0;
    v10 = *a2;
    memset(v15, 0, sizeof(v15));
    v16 = v10;
    v17 = 0;
    v12 = v9;
    v13 = v10;
    v14 = 0;
    bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::Apply<Windows::Data::Input::RadialControllerTool::Schema,bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
      (__int64)&v13,
      &v11,
      v6);
    result = bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::JSONReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::JSONReader<bond::InputBuffer> &>(v15);
  }
  return result;
}
