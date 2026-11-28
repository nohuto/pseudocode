/*
 * XREFs of ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KKW4StorageBufferType@@PEAEK@Z @ 0x18001E004
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x180020D5C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 * Callees:
 *     crc32 @ 0x180066050 (crc32.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(
        char a1,
        __int64 a2,
        __int64 **a3,
        const void **a4,
        unsigned int a5,
        int Size,
        char a7,
        ...)
{
  _FILETIME v7; // r15
  _QWORD *v8; // rsi
  unsigned int v9; // edx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rsi
  unsigned int v15; // ebx
  __int64 result; // rax
  __int64 *v17; // rax
  unsigned int v18; // r8d
  __int64 v19; // r9
  unsigned int v20; // edx
  unsigned int v21; // r9d
  unsigned int v22; // r8d
  __int64 v23; // r9
  unsigned int v24; // edx
  __int64 *v25; // rdx
  __int64 *i; // rdx
  __int64 **v27; // rdi
  __int64 *v28; // rbx
  _QWORD *v29; // rdx
  size_t v30; // r8
  unsigned int v31; // ecx
  __int64 v32; // r9
  unsigned int v33; // eax
  unsigned int v34; // r9d
  unsigned int v35; // eax
  __int64 *v36; // rax
  __int64 *j; // rax
  __int128 v38; // [rsp+20h] [rbp-30h]
  __int128 v39; // [rsp+30h] [rbp-20h]
  __int16 v40; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v42; // [rsp+80h] [rbp+30h]
  unsigned int Sizea; // [rsp+A8h] [rbp+58h]
  int v45; // [rsp+B0h] [rbp+60h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+68h] BYREF
  va_list SystemTimeAsFileTimea; // [rsp+B8h] [rbp+68h]
  __int64 v48; // [rsp+C0h] [rbp+70h]
  va_list va1; // [rsp+C8h] [rbp+78h] BYREF

  va_start(va1, a7);
  va_start(SystemTimeAsFileTimea, a7);
  SystemTimeAsFileTime = va_arg(va1, _FILETIME);
  v48 = va_arg(va1, _QWORD);
  v7 = SystemTimeAsFileTime;
  v8 = (_QWORD *)a2;
  v9 = *(_DWORD *)(a2 + 16);
  HIDWORD(v38) = Size;
  Sizea = *((_DWORD *)a4 + 2) - *(_DWORD *)a4;
  *((_QWORD *)&v39 + 1) = __PAIR64__(a5, Sizea);
  HIBYTE(v40) = a7;
  *(_QWORD *)&v38 = 0LL;
  DWORD2(v38) = 0;
  v42 = v9;
  LODWORD(v39) = v9;
  LOBYTE(v40) = a1;
  if ( SystemTimeAsFileTime )
  {
    GetSystemTimeAsFileTime((LPFILETIME)SystemTimeAsFileTimea);
    *(_FILETIME *)&v38 = SystemTimeAsFileTime;
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))crc32)(
            SystemTimeAsFileTime,
            *a4,
            (unsigned int)(*((_DWORD *)a4 + 2) - *(_DWORD *)a4));
    v9 = v42;
    DWORD2(v38) = v12;
  }
  v13 = 0;
  if ( a3[1] )
  {
    v17 = (__int64 *)**a3;
    while ( v17 != *a3 )
    {
      v18 = v13 + 4;
      if ( v13 + 4 < v13 )
      {
        v18 = -1;
        v19 = 2147942934LL;
      }
      else
      {
        v19 = 0LL;
      }
      if ( (int)v19 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x482,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)v19,
          v38);
        __debugbreak();
      }
      v20 = v18 + 4;
      v21 = -1;
      if ( v18 + 4 >= v18 )
        v21 = v18 + 4;
      if ( v20 < v18 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x483,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v20 < v18 ? (const char *)0x80070216LL : 0,
          v38);
        __debugbreak();
      }
      v22 = v21 + v17[6];
      if ( v22 < v21 )
      {
        v22 = -1;
        v23 = 2147942934LL;
      }
      else
      {
        v23 = 0LL;
      }
      if ( (int)v23 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x484,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)v23,
          v38);
        __debugbreak();
      }
      v24 = v22 + 1;
      v13 = -1;
      if ( v22 + 1 >= v22 )
        v13 = v22 + 1;
      if ( v24 < v22 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x485,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v24 < v22 ? (const char *)0x80070216LL : 0,
          v38);
        __debugbreak();
      }
      if ( !*((_BYTE *)v17 + 25) )
      {
        v25 = (__int64 *)v17[2];
        if ( *((_BYTE *)v25 + 25) )
        {
          for ( i = (__int64 *)v17[1]; !*((_BYTE *)i + 25) && v17 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v17 = i;
          v17 = i;
        }
        else
        {
          do
          {
            v17 = v25;
            v25 = (__int64 *)*v25;
          }
          while ( !*((_BYTE *)v25 + 25) );
        }
      }
    }
    v9 = v42;
  }
  DWORD1(v39) = v13;
  if ( v7 )
  {
    if ( (unsigned int)v48 < 0x22 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x491,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v38);
      __debugbreak();
    }
    *(_OWORD *)*(_QWORD *)&v7 = v38;
    *(_OWORD *)(*(_QWORD *)&v7 + 16LL) = v39;
    *(_WORD *)(*(_QWORD *)&v7 + 32LL) = v40;
    if ( v9 >= 0xFFFFFFDE )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x49D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x80070216LL,
        v38);
      __debugbreak();
    }
    if ( v9 + 34 > (unsigned int)v48 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x49E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v38);
      __debugbreak();
    }
    if ( v8[3] >= 0x10uLL )
      v8 = (_QWORD *)*v8;
    memcpy_0((void *)(*(_QWORD *)&v7 + 34LL), v8, v9);
  }
  if ( v42 >= 0xFFFFFFDE )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x4A1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x80070216LL,
      v38);
    __debugbreak();
  }
  v14 = v42 + 34;
  if ( *(_QWORD *)&v7 && a3[1] )
  {
    v27 = (__int64 **)*a3;
    v28 = (__int64 *)**a3;
    while ( v28 != (__int64 *)v27 )
    {
      v29 = v28 + 4;
      if ( (unsigned __int64)v28[6] >= 0xFFFFFFFE )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4A8,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)0x8007006FLL,
          v38);
        __debugbreak();
      }
      v30 = (unsigned int)(*((_DWORD *)v28 + 12) + 1);
      v45 = *((_DWORD *)v28 + 16);
      if ( (unsigned __int64)v28[7] >= 0x10 )
        v29 = (_QWORD *)*v29;
      v31 = v14 + 4;
      if ( (int)v14 + 4 < (unsigned int)v14 )
      {
        v31 = -1;
        v32 = 2147942934LL;
      }
      else
      {
        v32 = 0LL;
      }
      if ( (int)v32 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4AE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)v32,
          v38);
        __debugbreak();
      }
      if ( v31 > (unsigned int)v48 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4AF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)0x8007006FLL,
          v38);
        __debugbreak();
      }
      v33 = v31 + 4;
      *(_DWORD *)(v14 + *(_QWORD *)&v7) = v30;
      v34 = -1;
      if ( v31 + 4 >= v31 )
        v34 = v31 + 4;
      if ( v33 < v31 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4B3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v33 < v31 ? (const char *)0x80070216LL : 0,
          v38);
        __debugbreak();
      }
      if ( v34 > (unsigned int)v48 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4B4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)0x8007006FLL,
          v38);
        __debugbreak();
      }
      v14 = 0xFFFFFFFFLL;
      *(_DWORD *)(v31 + *(_QWORD *)&v7) = v45;
      v35 = v34 + v30;
      if ( v34 + (unsigned int)v30 >= v34 )
        v14 = v35;
      if ( v35 < v34 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4B8,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v35 < v34 ? (const char *)0x80070216LL : 0,
          v38);
        __debugbreak();
      }
      if ( (unsigned int)v14 > (unsigned int)v48 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4B9,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)0x8007006FLL,
          v38);
        __debugbreak();
      }
      memcpy_0((void *)(*(_QWORD *)&v7 + v34), v29, v30);
      if ( !*((_BYTE *)v28 + 25) )
      {
        v36 = (__int64 *)v28[2];
        if ( *((_BYTE *)v36 + 25) )
        {
          for ( j = (__int64 *)v28[1]; !*((_BYTE *)j + 25) && v28 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v28 = j;
          v28 = j;
        }
        else
        {
          do
          {
            v28 = v36;
            v36 = (__int64 *)*v36;
          }
          while ( !*((_BYTE *)v36 + 25) );
        }
      }
    }
  }
  else
  {
    if ( v13 + (unsigned int)v14 < (unsigned int)v14 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4C0,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x80070216LL,
        v38);
      __debugbreak();
    }
    LODWORD(v14) = v13 + v14;
  }
  if ( v7 )
  {
    v15 = Sizea;
    if ( Sizea + (unsigned int)v14 < (unsigned int)v14 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4C9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x80070216LL,
        v38);
      __debugbreak();
    }
    if ( Sizea + (unsigned int)v14 > (unsigned int)v48 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4CA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v38);
      __debugbreak();
    }
    memcpy_0((void *)(*(_QWORD *)&v7 + (unsigned int)v14), *a4, Sizea);
  }
  else
  {
    v15 = Sizea;
  }
  LODWORD(result) = v15 + v14;
  if ( v15 + (unsigned int)v14 < (unsigned int)v14 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x4CD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (unsigned int)result < (unsigned int)v14 ? (const char *)0x80070216LL : 0,
      v38);
    __debugbreak();
  }
  return (unsigned int)result;
}
