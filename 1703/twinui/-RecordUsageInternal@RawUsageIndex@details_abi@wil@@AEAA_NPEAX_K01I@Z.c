/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18004F3F0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18004CB90 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd--detai.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18004F188 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180188F30 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18004FB88 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18004FC2C (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x18004FCD0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     memcmp_0 @ 0x180120FD0 (memcmp_0.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180188EBC (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180188F04 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *indexData,
        size_t indexSize,
        void *valueData,
        size_t valueSize,
        unsigned int addend)
{
  unsigned __int8 *buffer; // rbx
  void *v7; // r9
  char *v9; // rbx
  unsigned int v10; // r14d
  char v11; // r12
  char *v12; // r13
  unsigned __int8 *bufferEnd; // r15
  char *v14; // rsi
  unsigned __int16 v15; // ax
  int v16; // ecx
  unsigned __int64 c_fixedValueSize; // r9
  char *v18; // r13
  unsigned __int16 v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  char v23; // al
  unsigned __int64 v24; // r12
  char *v25; // rdx
  unsigned __int16 c_size; // si
  char *v27; // rbx
  unsigned __int8 *v28; // r13
  char *v29; // r15
  size_t v30; // r15
  int v31; // ecx
  char *value; // rbx
  unsigned __int8 *v33; // rsi
  int v34; // esi
  bool v35; // al
  unsigned __int64 v36; // r9
  unsigned __int16 c_valueSize; // r8
  char v38; // dl
  __int64 v39; // rax
  unsigned __int8 *bufferAllocEnd; // rcx
  unsigned __int64 v41; // rsi
  unsigned __int8 *v42; // rax
  unsigned __int64 v43; // rcx
  unsigned __int8 *v44; // r8
  unsigned __int16 v45; // cx
  unsigned __int16 *p_Destination; // r8
  rsize_t v47; // r9
  unsigned __int8 *v48; // rsi
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rcx
  unsigned int v53; // esi
  unsigned int v54; // ebx
  unsigned __int64 v55; // r15
  unsigned __int8 *v56; // r8
  char *v57; // r14
  unsigned int *v58; // r8
  rsize_t v59; // r9
  _BYTE index[40]; // [rsp+28h] [rbp-99h] OVERLAPPED BYREF
  unsigned __int16 v61; // [rsp+50h] [rbp-71h] BYREF
  wil::details_abi::UsageIndexProperty v62; // [rsp+58h] [rbp-69h] BYREF
  wil::details_abi::UsageIndexProperty v63; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int16 v64; // [rsp+98h] [rbp-29h]
  char v65; // [rsp+9Ah] [rbp-27h]
  unsigned int v66; // [rsp+9Ch] [rbp-25h] BYREF
  unsigned __int16 v67; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-19h]
  void *Source; // [rsp+B0h] [rbp-11h]
  char *v70; // [rsp+B8h] [rbp-9h]
  char *v71; // [rsp+C0h] [rbp-1h]
  unsigned __int16 Destination; // [rsp+118h] [rbp+57h] BYREF
  void *Buf1; // [rsp+120h] [rbp+5Fh]
  size_t Size; // [rsp+128h] [rbp+67h]
  void *v75; // [rsp+130h] [rbp+6Fh]

  v75 = valueData;
  Size = indexSize;
  Buf1 = indexData;
  buffer = this->m_buffer.buffer;
  v7 = indexData;
  if ( !buffer )
    return 0;
  v9 = (char *)(buffer + 10);
  *(_WORD *)&index[8] = this->c_indexSize;
  index[10] = this->c_indexCountSize[0];
  v10 = 0;
  *(_DWORD *)&index[12] = 0;
  *(_WORD *)&index[16] = 0;
  v11 = 0;
  *(_OWORD *)&index[24] = 0LL;
  while ( 1 )
  {
    v12 = v9;
    bufferEnd = this->m_buffer.bufferEnd;
    v14 = v9;
    *(_QWORD *)index = v9;
    if ( index[10] == 1 )
    {
      v14 = v9 + 2;
      if ( v9 + 2 > (char *)bufferEnd )
        goto LABEL_77;
      *(_QWORD *)&index[24] = v9;
      memcpy_s(&Destination, 2uLL, v9, 2uLL);
      v10 = Destination;
      *(_DWORD *)&index[12] = Destination;
LABEL_6:
      v7 = Buf1;
      indexSize = Size;
      goto LABEL_7;
    }
    if ( index[10] == 2 )
    {
      v14 = v9 + 4;
      if ( v9 + 4 > (char *)bufferEnd )
        goto LABEL_77;
      *(_QWORD *)&index[24] = v9;
      memcpy_s(&index[12], 4uLL, v9, 4uLL);
      v10 = *(_DWORD *)&index[12];
      goto LABEL_6;
    }
LABEL_7:
    v15 = *(_WORD *)&index[8];
    *(_WORD *)&index[16] = *(_WORD *)&index[8];
    if ( !*(_WORD *)&index[8] )
    {
      if ( v14 + 2 > (char *)bufferEnd )
      {
LABEL_77:
        this->m_buffer.bufferEnd = (unsigned __int8 *)v9;
        goto LABEL_46;
      }
      memcpy_s(&index[16], 2uLL, v14, 2uLL);
      v15 = *(_WORD *)&index[16];
      v14 += 2;
      v10 = *(_DWORD *)&index[12];
      indexSize = Size;
      v7 = Buf1;
    }
    if ( &v14[v15] > (char *)bufferEnd )
      goto LABEL_77;
    *(_QWORD *)&index[32] = v14;
    v9 = &v14[v15];
    v16 = indexSize == v15 ? memcmp_0(v7, v14, indexSize) : indexSize - v15;
    if ( v16 < 0 )
      break;
    if ( !v16 )
    {
      c_fixedValueSize = this->c_fixedValueSize;
      v62.c_size = this->c_valueSize;
      v18 = v9;
      v62.c_countSize[0] = this->c_valueCountSize[0];
      v62.count = 0;
      v19 = 0;
      v62.size = 0;
      *(_OWORD *)&v62.countBuffer = 0LL;
      if ( c_fixedValueSize )
      {
        v20 = this->m_buffer.bufferEnd - this->m_buffer.buffer;
        if ( c_fixedValueSize == 4 )
          v21 = v20 >> 2;
        else
          v21 = v20 / c_fixedValueSize;
        if ( v10 > v21 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&index[8], v21);
          v19 = v62.size;
          v10 = *(_DWORD *)&index[12];
        }
        v22 = this->c_fixedValueSize;
        v63.c_size = this->c_valueSize;
        v23 = this->c_valueCountSize[0];
        v24 = v10;
        *(_OWORD *)&v63.countBuffer = 0LL;
        v63.c_countSize[0] = v23;
        v25 = &v9[v10 * v22];
        v63.count = 0;
        v71 = v25;
        c_size = 0;
        v63.size = 0;
        *(_QWORD *)index = v9;
        if ( v10 )
        {
          while ( 1 )
          {
            v27 = &v18[(v24 >> 1) * this->c_fixedValueSize];
            v28 = this->m_buffer.bufferEnd;
            v29 = v27;
            if ( v63.c_countSize[0] == 1 )
            {
              v29 = v27 + 2;
              if ( v27 + 2 > (char *)v28 )
                goto LABEL_24;
              v63.countBuffer = v27;
              memcpy_s(&Destination, 2uLL, v27, 2uLL);
              v63.count = Destination;
            }
            else if ( v63.c_countSize[0] == 2 )
            {
              v29 = v27 + 4;
              if ( v27 + 4 > (char *)v28 )
                goto LABEL_24;
              v63.countBuffer = v27;
              memcpy_s(&v63.count, 4uLL, v27, 4uLL);
            }
            c_size = v63.c_size;
            v63.size = v63.c_size;
            if ( v63.c_size )
              goto LABEL_22;
            v70 = v29 + 2;
            if ( v29 + 2 <= (char *)v28 )
            {
              memcpy_s(&v63.size, 2uLL, v29, 2uLL);
              v29 = v70;
              c_size = v63.size;
LABEL_22:
              if ( &v29[c_size] <= (char *)v28 )
              {
                v63.value = v29;
                v27 = &v29[c_size];
              }
            }
LABEL_24:
            v30 = valueSize;
            if ( valueSize == c_size )
              v31 = memcmp_0(v75, v63.value, valueSize);
            else
              v31 = valueSize - c_size;
            if ( v31 > 0 )
            {
              *(_QWORD *)index = v27;
              v18 = v27;
              v24 += -1LL - (v24 >> 1);
            }
            else
            {
              v18 = *(char **)index;
              v24 >>= 1;
            }
            if ( !v24 )
            {
              v19 = v62.size;
              v25 = v71;
              goto LABEL_30;
            }
          }
        }
        v30 = valueSize;
LABEL_30:
        if ( v18 < v25 )
        {
          value = v18;
          v33 = this->m_buffer.bufferEnd;
          if ( v62.c_countSize[0] == 1 )
          {
            value = v18 + 2;
            if ( v18 + 2 > (char *)v33 )
              goto LABEL_109;
            v62.countBuffer = v18;
            memcpy_s(&v61, 2uLL, v18, 2uLL);
            v62.count = v61;
          }
          else if ( v62.c_countSize[0] == 2 )
          {
            value = v18 + 4;
            if ( v18 + 4 > (char *)v33 )
              goto LABEL_109;
            v62.countBuffer = v18;
            memcpy_s(&v62.count, 4uLL, v18, 4uLL);
          }
          v19 = v62.c_size;
          v62.size = v62.c_size;
          if ( !v62.c_size )
          {
            if ( value + 2 > (char *)v33 )
              goto LABEL_109;
            memcpy_s(&v62.size, 2uLL, value, 2uLL);
            v19 = v62.size;
            value += 2;
          }
          if ( &value[v19] <= (char *)v33 )
          {
            v62.value = value;
            goto LABEL_36;
          }
LABEL_109:
          value = (char *)v62.value;
LABEL_36:
          if ( v30 == v19 )
            v34 = memcmp_0(v75, value, v30);
          else
            v34 = v30 - v19;
          goto LABEL_38;
        }
      }
      else
      {
        v54 = 0;
        if ( v10 )
        {
          v55 = valueSize;
          v34 = -1;
          while ( 1 )
          {
            v56 = this->m_buffer.bufferEnd;
            *(_QWORD *)index = v18;
            if ( !wil::details_abi::UsageIndexProperty::Read(&v62, (unsigned __int8 **)index, v56) )
              break;
            v34 = wil::details_abi::UsageIndexProperty::Compare(&v62, v75, v55);
            if ( v34 > 0 )
            {
              v18 = *(char **)index;
              if ( ++v54 < *(_DWORD *)&index[12] )
                continue;
            }
            goto LABEL_38;
          }
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&index[8], v54);
LABEL_38:
          if ( !v34 )
          {
            if ( v62.c_countSize[0] )
            {
              wil::details_abi::UsageIndexProperty::UpdateCount(&v62, addend + v62.count);
            }
            else if ( !this->m_isDirty )
            {
              v35 = 0;
LABEL_42:
              this->m_isDirty = v35;
              return 1;
            }
            v35 = 1;
            goto LABEL_42;
          }
        }
      }
      v9 = v18;
      *(_QWORD *)index = v18;
      if ( !v18 )
        return 1;
      v11 = 1;
LABEL_46:
      v36 = 0LL;
      if ( !v11 )
        goto LABEL_76;
      goto LABEL_47;
    }
    v50 = this->c_fixedValueSize;
    *(_QWORD *)index = v9;
    if ( v50 )
    {
      v51 = this->m_buffer.bufferEnd - this->m_buffer.buffer;
      if ( v50 == 4 )
        v52 = v51 >> 2;
      else
        v52 = v51 / v50;
      if ( v10 > v52 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&index[8], v52);
        v10 = *(_DWORD *)&index[12];
      }
      v9 += this->c_fixedValueSize * v10;
    }
    else
    {
      v63.c_size = this->c_valueSize;
      v63.c_countSize[0] = this->c_valueCountSize[0];
      v63.count = 0;
      v53 = 0;
      v63.size = 0;
      *(_OWORD *)&v63.countBuffer = 0LL;
      if ( v10 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(&v63, (unsigned __int8 **)index, this->m_buffer.bufferEnd) )
            break;
          ++v53;
        }
        while ( v53 < *(_DWORD *)&index[12] );
        v9 = *(char **)index;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&index[8], v53);
      v10 = *(_DWORD *)&index[12];
    }
    indexSize = Size;
    v7 = Buf1;
  }
  v9 = v12;
  *(_QWORD *)index = v12;
LABEL_76:
  *(_QWORD *)&index[24] = 0LL;
  *(_WORD *)&index[16] = Size;
  *(_DWORD *)&index[12] = 1;
  *(_QWORD *)&index[32] = Buf1;
  v36 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&index[8]);
LABEL_47:
  c_valueSize = this->c_valueSize;
  v38 = this->c_valueCountSize[0];
  v66 = addend;
  v68 = 0LL;
  v67 = valueSize;
  v64 = c_valueSize;
  v65 = v38;
  Source = v75;
  if ( c_valueSize )
    v39 = c_valueSize;
  else
    v39 = (unsigned __int16)valueSize + 2LL;
  if ( v38 == 1 )
  {
    v39 += 2LL;
  }
  else if ( v38 == 2 )
  {
    v39 += 4LL;
  }
  bufferAllocEnd = this->m_buffer.bufferAllocEnd;
  v41 = v39 + v36;
  v42 = this->m_buffer.bufferEnd;
  if ( v42 >= bufferAllocEnd )
    v43 = 0LL;
  else
    v43 = bufferAllocEnd - v42;
  if ( v43 < v41 )
    return 0;
  memmove_s(&v9[v41], &this->m_buffer.bufferAllocEnd[-v41] - (unsigned __int8 *)v9, v9, v42 - (unsigned __int8 *)v9);
  v44 = &this->m_buffer.bufferEnd[v41];
  this->m_buffer.bufferEnd = v44;
  if ( v11 )
  {
    if ( index[10] )
    {
      v45 = *(_WORD *)&index[12] + 1;
      if ( *(_DWORD *)&index[12] != *(_DWORD *)&index[12] + 1 )
      {
        ++*(_DWORD *)&index[12];
        if ( index[10] == 1 )
        {
          Destination = v45;
          p_Destination = &Destination;
          v47 = 2LL;
          goto LABEL_60;
        }
        if ( index[10] == 2 )
        {
          v47 = 4LL;
          p_Destination = (unsigned __int16 *)&index[12];
LABEL_60:
          memcpy_s(*(void *const *)&index[24], v47, p_Destination, v47);
        }
      }
    }
  }
  else
  {
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&index[8],
      (unsigned __int8 **)index,
      v44);
    v9 = *(char **)index;
  }
  v48 = this->m_buffer.bufferEnd;
  if ( v65 == 1 )
  {
    v57 = v9 + 2;
    if ( v9 + 2 > (char *)v48 )
      goto LABEL_66;
    v58 = (unsigned int *)&Destination;
    Destination = v66;
    v59 = 2LL;
LABEL_128:
    memcpy_s(v9, v59, v58, v59);
    v9 = v57;
LABEL_63:
    if ( !v64 )
    {
      if ( v9 + 2 > (char *)v48 )
        goto LABEL_66;
      memcpy_s(v9, v48 - (unsigned __int8 *)v9, &v67, 2uLL);
      v9 += 2;
    }
    if ( &v9[v67] <= (char *)v48 )
      memcpy_s(v9, v48 - (unsigned __int8 *)v9, Source, v67);
  }
  else
  {
    if ( v65 != 2 )
      goto LABEL_63;
    v57 = v9 + 4;
    if ( v9 + 4 <= (char *)v48 )
    {
      v59 = 4LL;
      v58 = &v66;
      goto LABEL_128;
    }
  }
LABEL_66:
  this->m_isDirty = 1;
  return 1;
}
