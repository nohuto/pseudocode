/*
 * XREFs of ?VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18003CF10
 * Callers:
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800311D0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003CE5C (-VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x18007B400 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x18003D6D0 (-OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 */

void __fastcall JsonEtwReader::VisitProperty(UtcJsonEtwReader *this, __int128 *a2, __int64 *a3, unsigned int a4)
{
  unsigned __int64 v6; // r10
  __int64 v9; // rcx
  int v10; // edx
  __int16 v11; // cx
  __int16 *v12; // rax
  __int64 v13; // rdx
  unsigned __int16 v14; // cx
  __int16 v15; // ax
  __int16 v16; // r9
  int v17; // r8d
  unsigned __int16 v18; // si
  bool v19; // cl
  unsigned __int8 *v20; // rax
  void (__fastcall *v21)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *); // rbx
  __int128 v22; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h]
  unsigned int v25; // [rsp+40h] [rbp-38h]
  __int16 v26; // [rsp+44h] [rbp-34h]

  v6 = (unsigned __int64)a4 << 6;
  v9 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL);
  if ( (*(_BYTE *)(v6 + v9 + 8) & 5) == 0 && *(_WORD *)(v6 + v9 + 56) == 1 )
  {
    v10 = *(_DWORD *)(v6 + v9 + 16);
    if ( (unsigned int)(v10 - 3) <= 5 )
    {
      v11 = -1;
      if ( v10 >= 3 )
      {
        if ( v10 <= 4 )
        {
          if ( *((_WORD *)this + 31) )
            v11 = **((unsigned __int8 **)this + 8);
          goto LABEL_10;
        }
        if ( v10 <= 6 )
        {
          if ( *((_WORD *)this + 31) < 2u )
            goto LABEL_10;
          v12 = (__int16 *)*((_QWORD *)this + 8);
LABEL_9:
          v11 = *v12;
          goto LABEL_10;
        }
        if ( *((_WORD *)this + 31) >= 4u )
        {
          v12 = (__int16 *)*((_QWORD *)this + 8);
          if ( *(_DWORD *)v12 > 0xFFFFu )
          {
            v11 = -1;
            goto LABEL_10;
          }
          goto LABEL_9;
        }
      }
LABEL_10:
      *(_WORD *)(*((_QWORD *)this + 9) + 2LL * a4) = v11;
    }
  }
  v13 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL);
  v14 = *(_WORD *)(v6 + v13 + 58);
  if ( !v14 && *(_DWORD *)(v6 + v13 + 16) == 14 && *(_DWORD *)(v6 + v13 + 20) == 24 )
  {
    v16 = 16;
  }
  else
  {
    if ( (*(_BYTE *)(v6 + v13 + 8) & 2) != 0 )
    {
      if ( (unsigned int)v14 >= *((_DWORD *)this + 20) )
        v15 = -1;
      else
        v15 = *(_WORD *)(*((_QWORD *)this + 9) + 2LL * v14);
    }
    else
    {
      v15 = *(_WORD *)(v6 + v13 + 58);
    }
    v16 = v15;
  }
  v17 = *(_DWORD *)(v6 + v13 + 8);
  v18 = *(_WORD *)(v6 + v13 + 56);
  if ( (v17 & 4) != 0 )
  {
    if ( (unsigned int)v18 >= *((_DWORD *)this + 20) )
      v18 = -1;
    else
      v18 = *(_WORD *)(*((_QWORD *)this + 9) + 2LL * v18);
  }
  v19 = v18 != 1 || (v17 & 0x24) != 0;
  v23 = *a3;
  v24 = a3[1];
  v20 = *(unsigned __int8 **)this;
  v25 = a4;
  v26 = v16;
  v22 = *a2;
  if ( v19 )
  {
    (*((void (__fastcall **)(UtcJsonEtwReader *, __int128 *, _QWORD))v20 + 4))(this, &v22, v18);
  }
  else if ( (*(_BYTE *)(v6 + v13 + 8) & 1) != 0 )
  {
    (*((void (__fastcall **)(UtcJsonEtwReader *, __int128 *))v20 + 5))(this, &v22);
  }
  else
  {
    v21 = (void (__fastcall *)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *))*((_QWORD *)v20 + 6);
    if ( v21 == UtcJsonEtwReader::OnScalar )
      UtcJsonEtwReader::OnScalar(this, (const struct JsonEtwReader::FieldInfo *)&v22);
    else
      v21(this, (const struct JsonEtwReader::FieldInfo *)&v22);
  }
}
