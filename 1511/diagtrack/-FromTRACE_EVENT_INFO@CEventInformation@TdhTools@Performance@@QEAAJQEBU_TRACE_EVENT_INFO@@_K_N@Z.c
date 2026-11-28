/*
 * XREFs of ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z @ 0x1800460F0
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18008B43C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  ULONG v18; // esi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // kr00_8
  char *v21; // rax
  int v22; // edx
  char *v23; // rcx
  ULONG i; // r9d
  char *v25; // rdx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  char *v28; // rcx
  __int64 v29; // rcx
  char *v30; // rcx
  bool v32; // cf
  __int64 v33; // rcx
  _WORD *v34; // r10
  unsigned __int64 v35; // r8
  unsigned __int16 v36; // cx
  char v37; // [rsp+68h] [rbp+20h] BYREF

  v37 = a4;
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
    v32 = OpcodeNameOffset + 2 < a3;
    v12 = 0LL;
    if ( v32 )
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
    v32 = LevelNameOffset + 2 < a3;
    v14 = 0LL;
    if ( v32 )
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
    v32 = ChannelNameOffset + 2 < a3;
    v16 = 0LL;
    if ( v32 )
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
  v18 = a2->PropertyCount;
  v20 = PropertyCount;
  v19 = (unsigned __int64)PropertyCount << 6;
  if ( !is_mul_ok(v20, 0x40uLL) )
    v19 = -1LL;
  v21 = (char *)operator new[](v19, (const struct std::nothrow_t *)&v37);
  if ( v21 )
  {
    v22 = v18 - 1;
    if ( (int)(v18 - 1) >= 0 )
    {
      v23 = v21 + 16;
      do
      {
        *((_QWORD *)v23 - 2) = 0LL;
        *((_DWORD *)v23 - 2) = 0;
        *(_QWORD *)v23 = 0LL;
        *((_QWORD *)v23 + 1) = 0LL;
        *((_DWORD *)v23 + 4) = 0;
        *((_QWORD *)v23 + 3) = 0LL;
        *((_QWORD *)v23 + 4) = 0LL;
        *((_QWORD *)v23 + 5) = 0LL;
        v23 += 64;
        --v22;
      }
      while ( v22 >= 0 );
    }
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
      v25 = (char *)a2 + 24 * i;
      v26 = *((_QWORD *)this + 8) + ((unsigned __int64)i << 6);
      v27 = *((unsigned int *)v25 + 29);
      if ( (_DWORD)v27 )
      {
        if ( v27 + 2 >= a3 )
          v28 = 0LL;
        else
          v28 = (char *)a2 + (unsigned int)v27;
      }
      else
      {
        v28 = 0LL;
      }
      *(_QWORD *)v26 = v28;
      *(_DWORD *)(v26 + 8) = *((_DWORD *)v25 + 28);
      *(_DWORD *)(v26 + 16) = *((unsigned __int16 *)v25 + 60);
      *(_DWORD *)(v26 + 20) = *((unsigned __int16 *)v25 + 61);
      *(_WORD *)(v26 + 32) = *((_WORD *)v25 + 60);
      *(_WORD *)(v26 + 34) = *((_WORD *)v25 + 61);
      if ( (v25[112] & 1) == 0 )
      {
        v29 = *((unsigned int *)v25 + 31);
        if ( (_DWORD)v29 )
        {
          v32 = v29 + 2 < a3;
          v30 = 0LL;
          if ( v32 )
            v30 = (char *)a2 + *((unsigned int *)v25 + 31);
        }
        else
        {
          v30 = 0LL;
        }
        *(_QWORD *)(v26 + 24) = v30;
      }
      if ( *(char *)(v26 + 8) < 0 )
      {
        *(_DWORD *)(v26 + 40) = *((unsigned __int16 *)v25 + 61);
        v33 = *((unsigned int *)v25 + 31);
        if ( (_DWORD)v33 )
        {
          v34 = (_WORD *)((char *)a2 + v33);
          v35 = a3 - v33;
          if ( a3 - v33 >= 2 )
          {
            *(_WORD *)(v26 + 44) = *v34++;
            v35 -= 2LL;
            if ( v35 >= 2 )
            {
              *(_WORD *)(v26 + 46) = *v34++;
              v35 -= 2LL;
            }
          }
          v36 = *(_WORD *)(v26 + 46);
          if ( v36 )
          {
            if ( v35 < v36 )
              *(_WORD *)(v26 + 46) = 0;
            else
              *(_QWORD *)(v26 + 48) = v34;
          }
        }
      }
      *(_WORD *)(v26 + 56) = *((_WORD *)v25 + 64);
      *(_WORD *)(v26 + 58) = *((_WORD *)v25 + 65);
      *(_DWORD *)(v26 + 60) = *((_DWORD *)v25 + 33) & 0xFFFFFFF;
    }
    return 0LL;
  }
  return 2147942414LL;
}
