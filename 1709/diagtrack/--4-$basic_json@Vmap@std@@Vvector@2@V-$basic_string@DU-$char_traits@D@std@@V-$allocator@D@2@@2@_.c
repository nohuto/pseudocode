/*
 * XREFs of ??4?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@V01@@Z @ 0x180057824
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18005BF3C (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x1800575BC (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 */

char *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator=(
        char *a1,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rax

  v2 = *a1;
  *a1 = *(_BYTE *)a2;
  *(_BYTE *)a2 = v2;
  v4 = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = v4;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(a2);
  return a1;
}
