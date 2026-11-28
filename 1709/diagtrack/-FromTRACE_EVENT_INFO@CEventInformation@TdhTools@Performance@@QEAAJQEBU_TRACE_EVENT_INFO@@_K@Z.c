/*
 * XREFs of ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1801ADDEC
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAW4EtwDecodingFailureSite@23@@Z @ 0x1801AE08C (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180007904 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002B5F4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     _lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator() @ 0x1801ADC9C (_lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(
        Performance::TdhTools::CEventInformation *this,
        const struct _TRACE_EVENT_INFO *const a2,
        unsigned __int64 a3)
{
  __int64 v5; // r10
  __int64 v6; // r10
  __int64 v7; // r10
  __int64 v8; // r10
  __int64 v9; // r10
  const struct _TRACE_EVENT_INFO *i; // r10
  ULONG PropertyCount; // eax
  ULONG v12; // esi
  size_t v13; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v14; // rax
  __int64 v15; // rdx
  void *(*v16)(void *); // r9
  Performance::TdhTools::CEventInformation::CPropertyInformation *v17; // rbx
  ULONG v18; // esi
  __int64 v19; // rax
  __int64 v20; // r10
  __int64 v21; // r11
  __int64 v22; // rax
  __int64 v23; // rax
  _WORD *v24; // r8
  unsigned __int64 v25; // rdx
  _QWORD *v26[3]; // [rsp+28h] [rbp-18h] BYREF
  char v27; // [rsp+70h] [rbp+30h] BYREF
  const struct _TRACE_EVENT_INFO *v28; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp+40h] BYREF
  Performance::TdhTools::CEventInformation::CPropertyInformation *v30; // [rsp+88h] [rbp+48h]

  v29 = a3;
  v28 = a2;
  if ( *((_QWORD *)this + 7) )
    return 2147549183LL;
  if ( a3 < 0x70 || a3 < 24 * (unsigned __int64)a2->PropertyCount + 112 )
    return 2147942487LL;
  v26[0] = &v29;
  v26[1] = &v28;
  *(_QWORD *)this = lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator()(v26, a2->ProviderNameOffset);
  *((_QWORD *)this + 1) = lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator()(v26, *(_DWORD *)(v5 + 92));
  *((_QWORD *)this + 2) = lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator()(v26, *(_DWORD *)(v6 + 68));
  *((_QWORD *)this + 3) = lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator()(v26, *(_DWORD *)(v7 + 72));
  *((_QWORD *)this + 4) = lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator()(v26, *(_DWORD *)(v8 + 56));
  *((_QWORD *)this + 5) = lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator()(v26, *(_DWORD *)(v9 + 60));
  PropertyCount = i->PropertyCount;
  if ( PropertyCount )
  {
    *((_DWORD *)this + 12) = PropertyCount;
    *((_DWORD *)this + 13) = i->TopLevelPropertyCount;
    v12 = i->PropertyCount;
    v13 = (unsigned __int64)v12 << 6;
    if ( !is_mul_ok(v12, 0x40uLL) )
      v13 = -1LL;
    v14 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](
                                                                              v13,
                                                                              (const struct std::nothrow_t *)&v27);
    v17 = v14;
    v30 = v14;
    if ( v14 )
      `vector constructor iterator'(v14, v15, v12, v16);
    else
      v17 = 0LL;
    *((_QWORD *)this + 7) = v17;
    if ( !v17 )
      return 2147942414LL;
    v18 = 0;
    for ( i = v28; v18 < v28->PropertyCount; i = v28 )
    {
      v19 = lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator()(v26, i->EventPropertyInfoArray[v18].NameOffset);
      *(_QWORD *)v21 = v19;
      *(_DWORD *)(v21 + 8) = *(_DWORD *)(v20 + 24LL * v18 + 112);
      *(_DWORD *)(v21 + 16) = *(unsigned __int16 *)(v20 + 24LL * v18 + 120);
      *(_DWORD *)(v21 + 20) = *(unsigned __int16 *)(v20 + 24LL * v18 + 122);
      *(_WORD *)(v21 + 32) = *(_WORD *)(v20 + 24LL * v18 + 120);
      *(_WORD *)(v21 + 34) = *(_WORD *)(v20 + 24LL * v18 + 122);
      if ( (*(_BYTE *)(v20 + 24LL * v18 + 112) & 1) == 0 )
      {
        v22 = lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator()(v26, *(_DWORD *)(v20 + 24LL * v18 + 124));
        *(_QWORD *)(v21 + 24) = v22;
      }
      if ( *(char *)(v21 + 8) < 0 )
      {
        *(_DWORD *)(v21 + 40) = *(unsigned __int16 *)(v20 + 24LL * v18 + 122);
        v23 = *(unsigned int *)(v20 + 24LL * v18 + 124);
        if ( (_DWORD)v23 )
        {
          v24 = (_WORD *)((char *)v28 + v23);
          v25 = v29 - v23;
          if ( v29 - v23 >= 2 )
          {
            *(_WORD *)(v21 + 44) = *v24++;
            v25 -= 2LL;
            if ( v25 >= 2 )
            {
              *(_WORD *)(v21 + 46) = *v24++;
              v25 -= 2LL;
            }
          }
          if ( *(_WORD *)(v21 + 46) )
          {
            if ( v25 < *(unsigned __int16 *)(v21 + 46) )
              *(_WORD *)(v21 + 46) = 0;
            else
              *(_QWORD *)(v21 + 48) = v24;
          }
        }
      }
      *(_WORD *)(v21 + 56) = *(_WORD *)(v20 + 24LL * v18 + 128);
      *(_WORD *)(v21 + 58) = *(_WORD *)(v20 + 24LL * v18 + 130);
      *(_DWORD *)(v21 + 60) = *(_DWORD *)(v20 + 24LL * v18++ + 132) & 0xFFFFFFF;
    }
  }
  *((_DWORD *)this + 16) = i->DecodingSource;
  *((_DWORD *)this + 17) = i->Flags;
  return 0LL;
}
