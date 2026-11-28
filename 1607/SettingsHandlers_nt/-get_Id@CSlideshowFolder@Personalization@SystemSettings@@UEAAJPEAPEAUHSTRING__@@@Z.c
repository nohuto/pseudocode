/*
 * XREFs of ?get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A77D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800D797C (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::get_Id(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  HSTRING v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rdi
  int v13; // [rsp+28h] [rbp-30h]
  DWORD v14; // [rsp+68h] [rbp+10h] BYREF
  HSTRING v15; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_ce7d0bc08fac3447e951c4982e9caa40_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_ce7d0bc08fac3447e951c4982e9caa40_Traceguids,
        &asc_1803AD630[479LL - v6],
        this);
  }
  v15 = 0LL;
  v7 = Windows::Internal::String::Initialize(&v15, L"SlideshowFolder", 0xFu);
  v8 = v15;
  v9 = v7;
  v15 = 0LL;
  *a2 = v8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = (unsigned int)(5 * *p_TlsValue);
    if ( (unsigned int)v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479 - v10;
    v13 = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_ce7d0bc08fac3447e951c4982e9caa40_Traceguids,
      &asc_1803AD630[v11],
      this,
      v13);
  }
  Windows::Internal::String::~String(&v15);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v9;
}
