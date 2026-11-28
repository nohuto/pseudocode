/*
 * XREFs of ?VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003CE5C
 * Callers:
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800311D0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnStruct@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z @ 0x1800FF560 (-OnStruct@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18003CF10 (-VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_trait.c)
 *     MakeStringView @ 0x18003EC5C (MakeStringView.c)
 *     ?OnAddContainer@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonType@@@Z @ 0x18007B5B0 (-OnAddContainer@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonT.c)
 */

void __fastcall JsonEtwReader::VisitStructProperty(JsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  unsigned __int64 v3; // rdi
  void (__fastcall *v4)(JsonEtwReader *, _BYTE *, const struct JsonEtwReader::FieldInfo *, __int64); // rbp
  unsigned int v5; // esi
  unsigned int v6; // edi
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  v4 = *(void (__fastcall **)(JsonEtwReader *, _BYTE *, const struct JsonEtwReader::FieldInfo *, __int64))(*(_QWORD *)this + 56LL);
  if ( (char *)v4 == (char *)UtcJsonEtwReader::OnAddContainer )
    UtcJsonEtwReader::OnAddContainer(this, v7, a2, 255LL);
  else
    v4(this, v7, a2, 255LL);
  v5 = *(unsigned __int16 *)(v3 + 32);
  v6 = v5 + *(unsigned __int16 *)(v3 + 34);
  while ( v5 != v6 && !*((_DWORD *)this + 14) )
  {
    MakeStringView(v8, *(_QWORD *)(((unsigned __int64)v5 << 6) + *(_QWORD *)(*((_QWORD *)this + 5) + 64LL)));
    JsonEtwReader::VisitProperty(this);
    ++v5;
  }
}
