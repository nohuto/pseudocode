/*
 * XREFs of ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x1800CB5E0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004CB80 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18004CBB4 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     JsonRenderUuidImpl_char_ @ 0x18016B500 (JsonRenderUuidImpl_char_.c)
 */

void __fastcall JsonRenderer::RenderUuid(JsonRenderer *this, const struct _GUID *a2)
{
  char *v3; // rbx
  char *v4; // rdi
  __int64 v5; // rsi
  int v6; // edx
  char v7; // al
  char v8[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+28h] [rbp-40h] BYREF

  JsonRenderUuidImpl_char_(a2, v9);
  v3 = (char *)this + 8;
  v9[36] = 0;
  v8[0] = 34;
  JsonInternal::PodVector<char>::push_back((__int64)v3, v8);
  v4 = v9;
  v5 = 36LL;
  do
  {
    v6 = *((_DWORD *)v3 + 3);
    if ( *((_DWORD *)v3 + 2) == v6 )
      JsonInternal::PodVector<char>::Grow((__int64)v3, v6 + 1);
    v7 = *v4++;
    *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 2))++ + *(_QWORD *)v3) = v7;
    --v5;
  }
  while ( v5 );
  v8[0] = 34;
  JsonInternal::PodVector<char>::push_back((__int64)v3, v8);
}
