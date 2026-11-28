/*
 * XREFs of ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18004D910
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVCAsimovSyntheticEvent@23@PEAVCEventSignatureBuilder@23@_N@Z @ 0x1800C991C (-RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCE.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18004CED8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EBC0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F920 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@2IIPEBX@Z @ 0x180050138 (-BeginEventImpl@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECOR.c)
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBG0PEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x180050510 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBG0PEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderCEventInformation::EventRecordToJson(
        JsonEventReaderCEventInformation *this,
        struct JsonBuilder *a2,
        const struct _EVENT_RECORD *a3,
        const struct Performance::TdhTools::CEventInformation *a4)
{
  unsigned int v6; // ebp
  unsigned int v7; // esi
  int v8; // r14d
  const WCHAR *v9; // rdx
  __int64 v10; // r9
  const WCHAR *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // ebx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // ecx
  int v20; // r8d
  int v21; // ecx
  unsigned __int16 v22; // dx
  __int64 v23; // rax
  void (__fastcall *v24)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *); // rax
  void (*v25)(); // rax
  int *v27; // rax
  unsigned __int8 *v28; // rax
  _WORD *v29; // rax
  unsigned int NewCapacity; // ebx
  _QWORD v31[2]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v32[2]; // [rsp+70h] [rbp-88h] BYREF
  __int128 v33; // [rsp+80h] [rbp-78h] BYREF
  __int128 v34; // [rsp+90h] [rbp-68h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-58h]
  __int64 v36; // [rsp+A8h] [rbp-50h]
  unsigned int v37; // [rsp+B8h] [rbp-40h]

  v6 = 0;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 9) = a4;
  v7 = *((_DWORD *)a4 + 13);
  v8 = (int)a2;
  if ( *((_DWORD *)this + 23) < v7 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v7);
    *((_QWORD *)this + 10) = JsonInternal::PodVectorBase::Reallocate(*((void **)this + 10), 2LL * NewCapacity);
    *((_DWORD *)this + 23) = NewCapacity;
  }
  for ( ; *((_DWORD *)this + 22) < v7; ++*((_DWORD *)this + 22) )
    *(_WORD *)(*((_QWORD *)this + 10) + 2LL * *((unsigned int *)this + 22)) = -1;
  *((_DWORD *)this + 22) = v7;
  v9 = &pwsz;
  v10 = *((_QWORD *)this + 9);
  v11 = &pwsz;
  if ( *(_QWORD *)(v10 + 8) )
    v11 = *(const WCHAR **)(v10 + 8);
  v12 = -1LL;
  v13 = -1LL;
  v31[0] = v11;
  do
    ++v13;
  while ( v11[v13] );
  v31[1] = v13;
  if ( *(_QWORD *)v10 )
    v9 = *(const WCHAR **)v10;
  v32[0] = v9;
  do
    ++v12;
  while ( v9[v12] );
  v14 = *((unsigned __int16 *)a3 + 43);
  v32[1] = v12;
  JsonEventReaderBase::BeginEventImpl(
    (_DWORD)this,
    (unsigned int)&v33,
    v8,
    (_DWORD)a3,
    (__int64)v32,
    (__int64)v31,
    *(_DWORD *)(v10 + 76),
    v14,
    *((_QWORD *)a3 + 12));
  v15 = *((_QWORD *)this + 9);
  v35 = 0LL;
  v34 = v33;
  v36 = 0LL;
  v16 = *(_DWORD *)(v15 + 56);
  if ( v16 )
  {
    while ( 1 )
    {
      if ( *((_DWORD *)this + 14) )
        goto LABEL_27;
      v17 = *(_QWORD *)(*((_QWORD *)this + 9) + 64LL) + ((unsigned __int64)v6 << 6);
      v18 = (__int64)((unsigned __int64)v6 << 6) >> 6;
      if ( (*(_BYTE *)(v17 + 8) & 1) == 0 && (unsigned int)v18 < *((_DWORD *)this + 22) )
        break;
LABEL_19:
      v21 = *(_DWORD *)(v17 + 8);
      if ( (v21 & 1) != 0 )
        v22 = *(_WORD *)(v17 + 34);
      else
        v22 = *(_WORD *)(v17 + 20);
      JsonEventReaderBase::DecodeTeiImpl(
        this,
        *((_DWORD *)this + 22),
        *((const unsigned __int16 **)this + 10),
        *(const unsigned __int16 **)v17,
        (const void *)v17,
        *(_DWORD *)(v17 + 60),
        *(_WORD *)(v17 + 16),
        v22,
        v21,
        *(_WORD *)(v17 + 58),
        *(_WORD *)(v17 + 56),
        (struct JsonEventReaderBase::FieldInfo *)&v34);
      if ( *((_DWORD *)this + 14) )
        goto LABEL_26;
      if ( ((v37 >> 28) & 2) != 0 )
      {
        v24 = *(void (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *))(*(_QWORD *)this + 32LL);
        if ( v24 != UtcJsonEtwReader::OnVisitArray )
        {
LABEL_52:
          v24(this, (const struct JsonEventReaderBase::FieldInfo *)&v34);
          goto LABEL_26;
        }
        UtcJsonEtwReader::OnVisitArray(this, (const struct JsonEventReaderBase::FieldInfo *)&v34);
      }
      else
      {
        v23 = *(_QWORD *)this;
        if ( (v37 & 0x10000000) != 0 )
        {
          v24 = *(void (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *))(v23 + 40);
          if ( v24 != UtcJsonEtwReader::OnVisitStruct )
            goto LABEL_52;
          UtcJsonEtwReader::OnVisitStruct(this, (const struct JsonEventReaderBase::FieldInfo *)&v34);
        }
        else
        {
          v24 = *(void (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *))(v23 + 48);
          if ( v24 != UtcJsonEtwReader::OnVisitScalar )
            goto LABEL_52;
          UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v34);
        }
      }
LABEL_26:
      if ( ++v6 == v16 )
        goto LABEL_27;
    }
    v19 = *(_DWORD *)(v17 + 16);
    LOWORD(v20) = -1;
    if ( v19 - 3 <= 5 )
    {
      if ( v19 == 8 )
        goto LABEL_34;
      if ( v19 >= 3 )
      {
        if ( v19 <= 4 )
        {
          if ( *((_DWORD *)this + 15) )
          {
            v28 = (unsigned __int8 *)*((_QWORD *)this + 8);
            if ( v28 )
              LOWORD(v20) = *v28;
          }
          goto LABEL_18;
        }
        if ( v19 <= 6 )
        {
          if ( *((_DWORD *)this + 15) >= 2u )
          {
            v29 = (_WORD *)*((_QWORD *)this + 8);
            if ( v29 )
              LOWORD(v20) = *v29;
          }
          goto LABEL_18;
        }
        if ( v19 == 7 )
        {
LABEL_34:
          if ( *((_DWORD *)this + 15) >= 4u )
          {
            v27 = (int *)*((_QWORD *)this + 8);
            if ( v27 )
            {
              v20 = *v27;
              if ( (unsigned int)*v27 > 0xFFFF )
                LOWORD(v20) = -1;
            }
          }
        }
      }
    }
LABEL_18:
    *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v18) = v20;
    goto LABEL_19;
  }
LABEL_27:
  v25 = *(void (**)())(*(_QWORD *)this + 24LL);
  if ( v25 != std::_Compressed_pair<std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,1>::~_Compressed_pair<std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,1> )
    ((void (__fastcall *)(JsonEventReaderCEventInformation *, const struct _EVENT_RECORD *))v25)(this, a3);
  return *((unsigned int *)this + 14);
}
