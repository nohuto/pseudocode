/*
 * XREFs of ?VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180025E0C
 * Callers:
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800251A0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnStruct@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z @ 0x18010C810 (-OnStruct@JsonEtwReader@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800259F0 (-OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnAddContainer@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonType@@@Z @ 0x180025C90 (-OnAddContainer@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonT.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEtwReader::VisitStructProperty(JsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  unsigned __int64 v3; // rdi
  _OWORD *(__fastcall *v4)(__int64, __int128 *, __int64, unsigned int); // rax
  __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // r11
  __int64 v8; // r14
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rdx
  unsigned __int16 v15; // cx
  __int16 v16; // ax
  __int16 v17; // r10
  int v18; // r9d
  unsigned __int16 v19; // cx
  char v20; // al
  bool v21; // zf
  unsigned __int8 *v22; // rax
  void (__fastcall *v23)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *); // rax
  __int16 v24; // dx
  __int16 *v25; // rax
  __int128 v26; // [rsp+58h] [rbp-9h] BYREF
  __int128 v27; // [rsp+68h] [rbp+7h] BYREF
  __int64 v28; // [rsp+78h] [rbp+17h]
  __int64 v29; // [rsp+80h] [rbp+1Fh]
  int v30; // [rsp+88h] [rbp+27h]
  __int16 v31; // [rsp+8Ch] [rbp+2Bh]

  v3 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  v4 = *(_OWORD *(__fastcall **)(__int64, __int128 *, __int64, unsigned int))(*(_QWORD *)this + 56LL);
  if ( v4 == UtcJsonEtwReader::OnAddContainer )
    UtcJsonEtwReader::OnAddContainer((__int64)this, &v26, (__int64)a2, 0xFFu);
  else
    v4((__int64)this, &v26, (__int64)a2, 255u);
  v5 = *(unsigned __int16 *)(v3 + 32);
  v6 = v5 + *(unsigned __int16 *)(v3 + 34);
  if ( (_DWORD)v5 != v6 )
  {
    while ( 1 )
    {
      if ( *((_DWORD *)this + 14) )
        return;
      v7 = -2LL;
      v8 = 0LL;
      v9 = (unsigned __int64)(unsigned int)v5 << 6;
      v10 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL);
      v11 = *(_QWORD *)(v10 + v9);
      if ( v11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)(v11 + 2 * v12) );
        v8 = v12;
        v7 = *(_QWORD *)(v10 + ((unsigned __int64)(unsigned int)v5 << 6));
      }
      if ( (*(_BYTE *)(v10 + v9 + 8) & 5) == 0 && *(_WORD *)(v10 + v9 + 56) == 1 )
      {
        v13 = *(_DWORD *)(v10 + v9 + 16);
        if ( (unsigned int)(v13 - 3) <= 5 )
          break;
      }
LABEL_12:
      v14 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL);
      v15 = *(_WORD *)(v9 + v14 + 58);
      if ( !v15 && *(_DWORD *)(v9 + v14 + 16) == 14 && *(_DWORD *)(v9 + v14 + 20) == 24 )
      {
        v17 = 16;
      }
      else
      {
        if ( (*(_BYTE *)(v9 + v14 + 8) & 2) != 0 )
        {
          if ( (unsigned int)v15 >= *((_DWORD *)this + 20) )
            v16 = -1;
          else
            v16 = *(_WORD *)(*((_QWORD *)this + 9) + 2LL * v15);
        }
        else
        {
          v16 = *(_WORD *)(v9 + v14 + 58);
        }
        v17 = v16;
      }
      v18 = *(_DWORD *)(v9 + v14 + 8);
      v19 = *(_WORD *)(v9 + v14 + 56);
      if ( (v18 & 4) != 0 )
      {
        if ( (unsigned int)v19 >= *((_DWORD *)this + 20) )
          v19 = -1;
        else
          v19 = *(_WORD *)(*((_QWORD *)this + 9) + 2LL * v19);
      }
      if ( v19 != 1 || (v20 = 0, (v18 & 0x24) != 0) )
        v20 = 1;
      v21 = v20 == 0;
      v28 = v7;
      v22 = *(unsigned __int8 **)this;
      v27 = v26;
      v29 = v8;
      v30 = v5;
      v31 = v17;
      if ( v21 )
      {
        if ( (*(_BYTE *)(v9 + v14 + 8) & 1) != 0 )
        {
          v23 = (void (__fastcall *)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *))*((_QWORD *)v22 + 5);
LABEL_50:
          v23(this, (const struct JsonEtwReader::FieldInfo *)&v27);
          goto LABEL_24;
        }
        v23 = (void (__fastcall *)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *))*((_QWORD *)v22 + 6);
        if ( v23 != UtcJsonEtwReader::OnScalar )
          goto LABEL_50;
        UtcJsonEtwReader::OnScalar(this, (const struct JsonEtwReader::FieldInfo *)&v27);
      }
      else
      {
        (*((void (__fastcall **)(JsonEtwReader *, __int128 *, _QWORD))v22 + 4))(this, &v27, v19);
      }
LABEL_24:
      v5 = (unsigned int)(v5 + 1);
      if ( (_DWORD)v5 == v6 )
        return;
    }
    v24 = -1;
    if ( v13 >= 3 )
    {
      if ( v13 <= 4 )
      {
        if ( *((_WORD *)this + 31) )
          v24 = **((unsigned __int8 **)this + 8);
        goto LABEL_32;
      }
      if ( v13 <= 6 )
      {
        if ( *((_WORD *)this + 31) < 2u )
          goto LABEL_32;
        v25 = (__int16 *)*((_QWORD *)this + 8);
LABEL_31:
        v24 = *v25;
        goto LABEL_32;
      }
      if ( *((_WORD *)this + 31) >= 4u )
      {
        v25 = (__int16 *)*((_QWORD *)this + 8);
        if ( *(_DWORD *)v25 > 0xFFFFu )
        {
          v24 = -1;
          goto LABEL_32;
        }
        goto LABEL_31;
      }
    }
LABEL_32:
    *(_WORD *)(*((_QWORD *)this + 9) + 2 * v5) = v24;
    goto LABEL_12;
  }
}
