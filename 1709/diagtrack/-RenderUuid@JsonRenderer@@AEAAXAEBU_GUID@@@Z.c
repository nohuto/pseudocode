/*
 * XREFs of ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x180158D78
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180158E14 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     JsonRenderUuidImpl_char_ @ 0x180157F38 (JsonRenderUuidImpl_char_.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180159228 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

void __fastcall JsonRenderer::RenderUuid(JsonRenderer *this, struct _GUID *a2)
{
  char *v3; // rdi
  _BYTE *v4; // rbx
  __int64 v5; // rsi
  char v6[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[40]; // [rsp+28h] [rbp-40h] BYREF

  JsonRenderUuidImpl_char_((unsigned __int8 *)a2, v7);
  v3 = (char *)this + 8;
  v7[36] = 0;
  v6[0] = 34;
  JsonInternal::PodVector<char>::push_back(v3, v6);
  v4 = v7;
  v5 = 36LL;
  do
  {
    JsonInternal::PodVector<char>::push_back(v3, v4++);
    --v5;
  }
  while ( v5 );
  v6[0] = 34;
  JsonInternal::PodVector<char>::push_back(v3, v6);
}
