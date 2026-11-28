/*
 * XREFs of ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z @ 0x180052E80
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18007A4B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(
        Performance::TdhTools::CEventInformation *this,
        const struct _TRACE_EVENT_INFO *const a2,
        unsigned __int64 a3,
        char a4)
{
  __int64 ProviderNameOffset; // rax
  char *v8; // rax
  __int64 TaskNameOffset; // rax
  char *v10; // rax
  __int64 OpcodeNameOffset; // rax
  char *v12; // rax
  __int64 LevelNameOffset; // rax
  char *v14; // rax
  __int64 ChannelNameOffset; // rax
  char *v16; // rax
  ULONG PropertyCount; // eax
  __int64 v18; // rdi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // kr00_8
  char *v21; // rax
  char *v22; // rcx
  ULONG i; // r9d
  char *v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  char *v27; // rcx
  __int64 v28; // rcx
  char *v29; // rcx
  bool v31; // cf
  __int64 v32; // rcx
  _WORD *v33; // r10
  unsigned __int64 v34; // r8
  unsigned __int16 v35; // cx
  char v36; // [rsp+68h] [rbp+20h] BYREF

  v36 = a4;
  if ( *((_QWORD *)this + 8) )
    return 2147549183LL;
  if ( a3 < 0x70 || a3 < 24 * (unsigned __int64)a2->PropertyCount + 112 )
    return 2147942487LL;
  ProviderNameOffset = a2->ProviderNameOffset;
  if ( (_DWORD)ProviderNameOffset )
  {
    if ( ProviderNameOffset + 2 >= a3 )
      v8 = 0LL;
    else
      v8 = (char *)a2 + (unsigned int)ProviderNameOffset;
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)this = v8;
  TaskNameOffset = a2->TaskNameOffset;
  if ( (_DWORD)TaskNameOffset )
  {
    if ( TaskNameOffset + 2 >= a3 )
      v10 = 0LL;
    else
      v10 = (char *)a2 + (unsigned int)TaskNameOffset;
  }
  else
  {
    v10 = 0LL;
  }
  *((_QWORD *)this + 1) = v10;
  OpcodeNameOffset = a2->OpcodeNameOffset;
  if ( (_DWORD)OpcodeNameOffset )
  {
    v31 = OpcodeNameOffset + 2 < a3;
    v12 = 0LL;
    if ( v31 )
      v12 = (char *)a2 + a2->OpcodeNameOffset;
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)this + 2) = v12;
  LevelNameOffset = a2->LevelNameOffset;
  if ( (_DWORD)LevelNameOffset )
  {
    v31 = LevelNameOffset + 2 < a3;
    v14 = 0LL;
    if ( v31 )
      v14 = (char *)a2 + a2->LevelNameOffset;
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)this + 3) = v14;
  ChannelNameOffset = a2->ChannelNameOffset;
  if ( (_DWORD)ChannelNameOffset )
  {
    v31 = ChannelNameOffset + 2 < a3;
    v16 = 0LL;
    if ( v31 )
      v16 = (char *)a2 + a2->ChannelNameOffset;
  }
  else
  {
    v16 = 0LL;
  }
  *((_QWORD *)this + 4) = v16;
  *((_DWORD *)this + 18) = a2->Flags & 0xF;
  *((_DWORD *)this + 19) = (unsigned int)a2->Flags >> 4;
  PropertyCount = a2->PropertyCount;
  if ( !PropertyCount )
    return 0LL;
  v18 = PropertyCount;
  v20 = PropertyCount;
  v19 = (unsigned __int64)PropertyCount << 6;
  if ( !is_mul_ok(v20, 0x40uLL) )
    v19 = -1LL;
  v21 = (char *)operator new[](v19, (const struct std::nothrow_t *)&v36);
  if ( v21 )
  {
    v22 = v21 + 16;
    do
    {
      *((_QWORD *)v22 - 2) = 0LL;
      *((_DWORD *)v22 - 2) = 0;
      *(_QWORD *)v22 = 0LL;
      *((_QWORD *)v22 + 1) = 0LL;
      *((_DWORD *)v22 + 4) = 0;
      *((_QWORD *)v22 + 3) = 0LL;
      *((_QWORD *)v22 + 4) = 0LL;
      *((_QWORD *)v22 + 5) = 0LL;
      v22 += 64;
      --v18;
    }
    while ( v18 );
  }
  else
  {
    v21 = 0LL;
  }
  *((_QWORD *)this + 8) = v21;
  if ( v21 )
  {
    *((_DWORD *)this + 13) = a2->PropertyCount;
    *((_DWORD *)this + 14) = a2->TopLevelPropertyCount;
    for ( i = 0; i < a2->PropertyCount; ++i )
    {
      v24 = (char *)a2 + 24 * i;
      v25 = *((_QWORD *)this + 8) + ((unsigned __int64)i << 6);
      v26 = *((unsigned int *)v24 + 29);
      if ( (_DWORD)v26 )
      {
        if ( v26 + 2 >= a3 )
          v27 = 0LL;
        else
          v27 = (char *)a2 + (unsigned int)v26;
      }
      else
      {
        v27 = 0LL;
      }
      *(_QWORD *)v25 = v27;
      *(_DWORD *)(v25 + 8) = *((_DWORD *)v24 + 28);
      *(_DWORD *)(v25 + 16) = *((unsigned __int16 *)v24 + 60);
      *(_DWORD *)(v25 + 20) = *((unsigned __int16 *)v24 + 61);
      *(_WORD *)(v25 + 32) = *((_WORD *)v24 + 60);
      *(_WORD *)(v25 + 34) = *((_WORD *)v24 + 61);
      if ( (v24[112] & 1) == 0 )
      {
        v28 = *((unsigned int *)v24 + 31);
        if ( (_DWORD)v28 )
        {
          v31 = v28 + 2 < a3;
          v29 = 0LL;
          if ( v31 )
            v29 = (char *)a2 + *((unsigned int *)v24 + 31);
        }
        else
        {
          v29 = 0LL;
        }
        *(_QWORD *)(v25 + 24) = v29;
      }
      if ( *(char *)(v25 + 8) < 0 )
      {
        *(_DWORD *)(v25 + 40) = *((unsigned __int16 *)v24 + 61);
        v32 = *((unsigned int *)v24 + 31);
        if ( (_DWORD)v32 )
        {
          v33 = (_WORD *)((char *)a2 + v32);
          v34 = a3 - v32;
          if ( a3 - v32 >= 2 )
          {
            *(_WORD *)(v25 + 44) = *v33++;
            v34 -= 2LL;
            if ( v34 >= 2 )
            {
              *(_WORD *)(v25 + 46) = *v33++;
              v34 -= 2LL;
            }
          }
          v35 = *(_WORD *)(v25 + 46);
          if ( v35 )
          {
            if ( v34 < v35 )
              *(_WORD *)(v25 + 46) = 0;
            else
              *(_QWORD *)(v25 + 48) = v33;
          }
        }
      }
      *(_WORD *)(v25 + 56) = *((_WORD *)v24 + 64);
      *(_WORD *)(v25 + 58) = *((_WORD *)v24 + 65);
      *(_DWORD *)(v25 + 60) = *((_DWORD *)v24 + 33) & 0xFFFFFFF;
    }
    return 0LL;
  }
  return 2147942414LL;
}
