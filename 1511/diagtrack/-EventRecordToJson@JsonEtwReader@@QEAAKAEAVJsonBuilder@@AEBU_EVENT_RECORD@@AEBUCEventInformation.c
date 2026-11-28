/*
 * XREFs of ?EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003D2C0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18002D4F8 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800311D0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x18003D6D0 (-OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x18003E230 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18003F150 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 */

__int64 __fastcall JsonEtwReader::EventRecordToJson(
        JsonEtwReader *this,
        struct JsonBuilder *a2,
        const struct _EVENT_RECORD *a3,
        const struct Performance::TdhTools::CEventInformation *a4)
{
  bool v4; // zf
  const struct _EVENT_RECORD *v5; // r13
  __int64 v7; // rax
  unsigned int v8; // edi
  __int16 v9; // ax
  __int16 v10; // ax
  void (__fastcall *v11)(JsonEtwReader *, __int128 *, const struct _EVENT_RECORD *); // rbx
  unsigned int v12; // r14d
  int v13; // r15d
  __int64 v14; // r11
  __int64 v15; // rbx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // rdx
  unsigned __int16 v22; // cx
  __int16 v23; // r10
  int v24; // r8d
  unsigned __int16 v25; // di
  char v26; // al
  __int64 v27; // rax
  void (__fastcall *v28)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *); // rbx
  void (*v29)(); // rbx
  unsigned int v31; // edx
  unsigned int NewCapacity; // ebx
  int v33; // ebx
  __int64 v34; // rax
  __int128 v35; // [rsp+38h] [rbp-29h] BYREF
  _OWORD v36[2]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v37; // [rsp+68h] [rbp+7h] BYREF
  __int64 v38; // [rsp+78h] [rbp+17h]
  __int64 v39; // [rsp+80h] [rbp+1Fh]
  unsigned int v40; // [rsp+88h] [rbp+27h]
  __int16 v41; // [rsp+8Ch] [rbp+2Bh]

  v4 = *((_BYTE *)this + 8) == 0;
  v5 = a3;
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 5) = a4;
  if ( v4 )
    v7 = *((_QWORD *)a3 + 2);
  else
    v7 = *((_QWORD *)this + 2) + (unsigned int)(int)((double)(int)*((_QWORD *)a3 + 2) * *((double *)this + 3));
  *((_QWORD *)this + 6) = v7;
  *((_DWORD *)this + 14) = 0;
  *((_WORD *)this + 30) = 0;
  *((_WORD *)this + 31) = *((_WORD *)a3 + 43);
  *((_QWORD *)this + 8) = *((_QWORD *)a3 + 12);
  *((_DWORD *)this + 20) = 0;
  v8 = *((_DWORD *)a4 + 13);
  if ( *((_DWORD *)this + 21) < v8 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v8, (unsigned int)a2);
    *((_QWORD *)this + 9) = JsonInternal::PodVectorBase::Reallocate(*((void **)this + 9), 2LL * NewCapacity);
    *((_DWORD *)this + 21) = NewCapacity;
  }
  for ( ; *((_DWORD *)this + 20) < v8; ++*((_DWORD *)this + 20) )
    *(_WORD *)(*((_QWORD *)this + 9) + 2LL * *((unsigned int *)this + 20)) = -1;
  *((_DWORD *)this + 20) = v8;
  v9 = *((_WORD *)v5 + 2);
  if ( (v9 & 0x20) != 0 )
  {
    v10 = 4;
  }
  else
  {
    if ( (v9 & 0x40) == 0 )
      goto LABEL_11;
    v10 = 8;
  }
  *((_WORD *)this + 30) = v10;
LABEL_11:
  v11 = *(void (__fastcall **)(JsonEtwReader *, __int128 *, const struct _EVENT_RECORD *))(*(_QWORD *)this + 16LL);
  if ( (char *)v11 == (char *)UtcJsonEtwReader::OnBeginEvent )
    UtcJsonEtwReader::OnBeginEvent(this, &v35, v5);
  else
    v11(this, &v35, v5);
  if ( *((_WORD *)this + 30) )
  {
    v12 = 0;
    v13 = *(_DWORD *)(*((_QWORD *)this + 5) + 56LL);
    if ( !v13 )
      goto LABEL_36;
    while ( 1 )
    {
      if ( *((_DWORD *)this + 14) )
      {
LABEL_35:
        v5 = a3;
        goto LABEL_36;
      }
      v14 = -2LL;
      v15 = 0LL;
      v16 = (unsigned __int64)v12 << 6;
      v17 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL);
      v18 = *(_QWORD *)(v17 + v16);
      if ( v18 )
      {
        *(_QWORD *)&v36[0] = *(_QWORD *)(v17 + ((unsigned __int64)v12 << 6));
        v19 = -1LL;
        do
          ++v19;
        while ( *(_WORD *)(v18 + 2 * v19) );
        *((_QWORD *)&v36[0] + 1) = v19;
        v36[1] = v36[0];
        v15 = v19;
        v14 = *(_QWORD *)&v36[0];
      }
      if ( (*(_BYTE *)(v17 + v16 + 8) & 5) == 0 && *(_WORD *)(v17 + v16 + 56) == 1 )
      {
        v20 = *(_DWORD *)(v17 + v16 + 16);
        if ( (unsigned int)(v20 - 3) <= 5 )
          break;
      }
LABEL_23:
      v21 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL);
      v22 = *(_WORD *)(v16 + v21 + 58);
      if ( !v22 && *(_DWORD *)(v16 + v21 + 16) == 14 && *(_DWORD *)(v16 + v21 + 20) == 24 )
      {
        v23 = 16;
      }
      else if ( (*(_BYTE *)(v16 + v21 + 8) & 2) != 0 )
      {
        if ( (unsigned int)v22 >= *((_DWORD *)this + 20) )
          v23 = -1;
        else
          v23 = *(_WORD *)(*((_QWORD *)this + 9) + 2LL * v22);
      }
      else
      {
        v23 = *(_WORD *)(v16 + v21 + 58);
      }
      v24 = *(_DWORD *)(v16 + v21 + 8);
      v25 = *(_WORD *)(v16 + v21 + 56);
      if ( (v24 & 4) != 0 )
      {
        if ( (unsigned int)v25 >= *((_DWORD *)this + 20) )
        {
          v25 = -1;
          goto LABEL_64;
        }
        v25 = *(_WORD *)(*((_QWORD *)this + 9) + 2LL * v25);
      }
      if ( v25 == 1 && (v24 & 0x24) == 0 )
      {
        v26 = 0;
        goto LABEL_30;
      }
LABEL_64:
      v26 = 1;
LABEL_30:
      v4 = v26 == 0;
      v38 = v14;
      v27 = *(_QWORD *)this;
      v37 = v35;
      v39 = v15;
      v40 = v12;
      v41 = v23;
      if ( v4 )
      {
        if ( (*(_BYTE *)(v16 + v21 + 8) & 1) != 0 )
        {
          v28 = *(void (__fastcall **)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *))(v27 + 40);
          if ( v28 != UtcJsonEtwReader::OnStruct )
          {
LABEL_71:
            v28(this, (const struct JsonEtwReader::FieldInfo *)&v37);
            goto LABEL_34;
          }
          UtcJsonEtwReader::OnStruct(this, (const struct JsonEtwReader::FieldInfo *)&v37);
        }
        else
        {
          v28 = *(void (__fastcall **)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *))(v27 + 48);
          if ( v28 != UtcJsonEtwReader::OnScalar )
            goto LABEL_71;
          UtcJsonEtwReader::OnScalar(this, (const struct JsonEtwReader::FieldInfo *)&v37);
        }
      }
      else
      {
        (*(void (__fastcall **)(JsonEtwReader *, __int128 *, _QWORD))(v27 + 32))(this, &v37, v25);
      }
LABEL_34:
      if ( ++v12 == v13 )
        goto LABEL_35;
    }
    LOWORD(v31) = -1;
    if ( v20 == 8 )
      goto LABEL_42;
    if ( v20 >= 3 )
    {
      if ( v20 <= 4 )
      {
        if ( *((_WORD *)this + 31) )
        {
          *(_WORD *)(*((_QWORD *)this + 9) + 2LL * v12) = **((unsigned __int8 **)this + 8);
          goto LABEL_23;
        }
        goto LABEL_43;
      }
      if ( v20 <= 6 )
      {
        if ( *((_WORD *)this + 31) >= 2u )
        {
          *(_WORD *)(*((_QWORD *)this + 9) + 2LL * v12) = **((_WORD **)this + 8);
          goto LABEL_23;
        }
        goto LABEL_43;
      }
      if ( v20 == 7 )
      {
LABEL_42:
        if ( *((_WORD *)this + 31) >= 4u )
        {
          v31 = **((_DWORD **)this + 8);
          if ( v31 > 0xFFFF )
            LOWORD(v31) = -1;
        }
      }
    }
LABEL_43:
    *(_WORD *)(*((_QWORD *)this + 9) + 2LL * v12) = v31;
    goto LABEL_23;
  }
  *((_DWORD *)this + 14) = 50;
  v33 = *((unsigned __int16 *)v5 + 2);
  *(_QWORD *)&v36[0] = L"event";
  v34 = *(_QWORD *)this;
  *((_QWORD *)&v36[0] + 1) = 5LL;
  (*(void (**)(JsonEtwReader *, __int128 *, _OWORD *, const wchar_t *, ...))(v34 + 8))(
    this,
    &v35,
    v36,
    L"[ERROR:EventHeader.Flags=%x]",
    v33);
LABEL_36:
  v29 = *(void (**)())(*(_QWORD *)this + 24LL);
  if ( v29 != Microsoft::Diagnostics::IConsumer::SetDisallowList )
    ((void (__fastcall *)(JsonEtwReader *, const struct _EVENT_RECORD *))v29)(this, v5);
  return *((unsigned int *)this + 14);
}
