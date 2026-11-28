/*
 * XREFs of ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAH_K0PEBD0@Z @ 0x180051EB0
 * Callers:
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHAEBV12@@Z @ 0x180051F3C (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHPEBD@Z @ 0x1800EE398 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHPEBD@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18003F36C (memcmp_0.c)
 */

__int64 __fastcall std::string::compare(_QWORD *a1, __int64 a2, size_t a3, const void *a4, size_t a5)
{
  bool v5; // cf
  size_t v6; // rdi
  size_t v7; // r8
  unsigned int v8; // ebx
  __int64 result; // rax

  v5 = a1[2] < a3;
  v6 = a3;
  v7 = a5;
  if ( v5 )
    v6 = a1[2];
  if ( v6 < a5 )
    v7 = v6;
  if ( a1[3] >= 0x10uLL )
    a1 = (_QWORD *)*a1;
  v8 = 0;
  if ( v7 )
    LODWORD(result) = memcmp_0(a1, a4, v7);
  else
    LODWORD(result) = 0;
  result = (int)result;
  if ( !(_DWORD)result )
  {
    if ( v6 >= a5 )
    {
      LOBYTE(v8) = v6 != a5;
      return v8;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
