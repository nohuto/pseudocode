/*
 * XREFs of ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x180158C60
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180158E14 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?JsonRenderTime@@YAIAEBU_FILETIME@@PEAD@Z @ 0x180158540 (-JsonRenderTime@@YAIAEBU_FILETIME@@PEAD@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180159228 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

void __fastcall JsonRenderer::RenderTime(JsonRenderer *this, const struct _FILETIME *a2)
{
  char *v3; // rdi
  char *v4; // rbx
  __int64 v5; // rsi
  char v6[8]; // [rsp+20h] [rbp-38h] BYREF
  char v7[32]; // [rsp+28h] [rbp-30h] BYREF

  JsonRenderTime(a2, v7);
  v3 = (char *)this + 8;
  v6[0] = 34;
  JsonInternal::PodVector<char>::push_back(v3, v6);
  v4 = v7;
  v5 = 28LL;
  do
  {
    JsonInternal::PodVector<char>::push_back(v3, v4++);
    --v5;
  }
  while ( v5 );
  v6[0] = 34;
  JsonInternal::PodVector<char>::push_back(v3, v6);
}
