/*
 * XREFs of ?SerializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KKW4StorageBufferType@@PEAEK@Z @ 0x1800419F4
 * Callers:
 *     ?CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x18003FB5C (-CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     crc32 @ 0x18014BCC8 (crc32.c)
 */

__int64 Microsoft::Diagnostics::RingBuffer::SerializeUploadData(
        char a1,
        __int64 a2,
        __int64 **a3,
        const void **a4,
        unsigned int a5,
        int a6,
        char a7,
        ...)
{
  unsigned int v8; // r12d
  _QWORD *v9; // rdi
  unsigned int v10; // edx
  _FILETIME v12; // r14
  int v13; // eax
  unsigned int v14; // ebx
  __int64 *v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // r9d
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  __int64 *v23; // rcx
  __int64 *i; // rcx
  unsigned int v25; // r15d
  __int64 v26; // rdi
  __int64 **v27; // r13
  __int64 *v28; // rbx
  _QWORD *v29; // rdx
  unsigned int v30; // r9d
  unsigned int v31; // eax
  unsigned int v32; // r8d
  unsigned int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // eax
  __int64 *v36; // rax
  __int64 *j; // rax
  __int64 result; // rax
  __int128 v39; // [rsp+20h] [rbp-30h]
  __int128 v40; // [rsp+30h] [rbp-20h]
  __int16 v41; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v43; // [rsp+90h] [rbp+40h]
  int v45; // [rsp+C0h] [rbp+70h]
  _FILETIME SystemTimeAsFileTime; // [rsp+C8h] [rbp+78h] BYREF
  va_list SystemTimeAsFileTimea; // [rsp+C8h] [rbp+78h]
  __int64 v48; // [rsp+D0h] [rbp+80h]
  va_list va1; // [rsp+D8h] [rbp+88h] BYREF

  va_start(va1, a7);
  va_start(SystemTimeAsFileTimea, a7);
  SystemTimeAsFileTime = va_arg(va1, _FILETIME);
  v48 = va_arg(va1, _QWORD);
  v8 = *((_DWORD *)a4 + 2) - *(_DWORD *)a4;
  v9 = (_QWORD *)a2;
  v10 = *(_DWORD *)(a2 + 16);
  v12 = SystemTimeAsFileTime;
  HIDWORD(v39) = a6;
  HIBYTE(v41) = a7;
  *(_QWORD *)&v39 = 0LL;
  DWORD2(v39) = 0;
  v43 = v10;
  LODWORD(v40) = v10;
  *((_QWORD *)&v40 + 1) = __PAIR64__(a5, v8);
  LOBYTE(v41) = a1;
  if ( SystemTimeAsFileTime )
  {
    GetSystemTimeAsFileTime((LPFILETIME)SystemTimeAsFileTimea);
    *(_FILETIME *)&v39 = SystemTimeAsFileTime;
    v13 = crc32(0LL, *a4, (unsigned int)(*((_DWORD *)a4 + 2) - *(_DWORD *)a4));
    v10 = v43;
    DWORD2(v39) = v13;
  }
  v14 = 0;
  if ( a3[1] )
  {
    v15 = (__int64 *)**a3;
    while ( v15 != *a3 )
    {
      v16 = v14 + 4;
      v17 = -1;
      if ( v14 + 4 >= v14 )
        v17 = v14 + 4;
      if ( v16 < v14 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1140LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v16 < v14 ? (const char *)0x80070216LL : 0);
        __debugbreak();
      }
      v18 = v17 + 4;
      v19 = -1;
      if ( v17 + 4 >= v17 )
        v19 = v17 + 4;
      if ( v18 < v17 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1141LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v18 < v17 ? (const char *)0x80070216LL : 0);
        __debugbreak();
      }
      v20 = v19 + *((_DWORD *)v15 + 12);
      if ( v20 < v19 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1142LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v20 < v19 ? (const char *)0x80070216LL : 0);
        __debugbreak();
      }
      v21 = v19 + *((_DWORD *)v15 + 12);
      v22 = v21 + 1;
      v14 = -1;
      if ( v21 + 1 >= v21 )
        v14 = v21 + 1;
      if ( v22 < v21 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1143LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v22 < v21 ? (const char *)0x80070216LL : 0);
        __debugbreak();
      }
      if ( !*((_BYTE *)v15 + 25) )
      {
        v23 = (__int64 *)v15[2];
        if ( *((_BYTE *)v23 + 25) )
        {
          for ( i = (__int64 *)v15[1]; !*((_BYTE *)i + 25) && v15 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v15 = i;
          v15 = i;
        }
        else
        {
          do
          {
            v15 = v23;
            v23 = (__int64 *)*v23;
          }
          while ( !*((_BYTE *)v23 + 25) );
        }
      }
    }
    v10 = v43;
  }
  v25 = v48;
  DWORD1(v40) = v14;
  if ( v12 )
  {
    if ( (unsigned int)v48 < 0x22 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1155LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL);
      __debugbreak();
    }
    *(_OWORD *)*(_QWORD *)&v12 = v39;
    *(_OWORD *)(*(_QWORD *)&v12 + 16LL) = v40;
    *(_WORD *)(*(_QWORD *)&v12 + 32LL) = v41;
    if ( v10 >= 0xFFFFFFDE )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1167LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x80070216LL);
      __debugbreak();
    }
    if ( v10 + 34 > v25 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1168LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL);
      __debugbreak();
    }
    if ( v9[3] >= 0x10uLL )
      v9 = (_QWORD *)*v9;
    memcpy_0((void *)(*(_QWORD *)&v12 + 34LL), v9, v10);
  }
  if ( v43 >= 0xFFFFFFDE )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      1171LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x80070216LL);
    __debugbreak();
  }
  v26 = v43 + 34;
  if ( *(_QWORD *)&v12 && a3[1] )
  {
    v27 = (__int64 **)*a3;
    v28 = *v27;
    while ( v28 != (__int64 *)v27 )
    {
      v29 = v28 + 4;
      if ( (unsigned __int64)v28[6] >= 0xFFFFFFFE )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1178LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)0x8007006FLL);
        __debugbreak();
      }
      v30 = *((_DWORD *)v28 + 12) + 1;
      v45 = *((_DWORD *)v28 + 16);
      if ( (unsigned __int64)v28[7] >= 0x10 )
        v29 = (_QWORD *)*v29;
      v31 = v26 + 4;
      v32 = -1;
      if ( (int)v26 + 4 >= (unsigned int)v26 )
        v32 = v26 + 4;
      if ( v31 < (unsigned int)v26 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1184LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v31 < (unsigned int)v26 ? (const char *)0x80070216LL : 0);
        __debugbreak();
      }
      if ( v32 > v25 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1185LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)0x8007006FLL);
        __debugbreak();
      }
      v33 = v32 + 4;
      *(_DWORD *)(v26 + *(_QWORD *)&v12) = v30;
      v34 = 0xFFFFFFFFLL;
      if ( v32 + 4 >= v32 )
        v34 = v33;
      if ( v33 < v32 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1189LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v33 < v32 ? (const char *)0x80070216LL : 0);
        __debugbreak();
      }
      if ( (unsigned int)v34 > v25 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1190LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)0x8007006FLL);
        __debugbreak();
      }
      v26 = 0xFFFFFFFFLL;
      *(_DWORD *)(v32 + *(_QWORD *)&v12) = v45;
      v35 = v34 + v30;
      if ( (unsigned int)v34 + v30 >= (unsigned int)v34 )
        v26 = v35;
      if ( v35 < (unsigned int)v34 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1194LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          v35 < (unsigned int)v34 ? (const char *)0x80070216LL : 0);
        __debugbreak();
      }
      if ( (unsigned int)v26 > v25 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1195LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)0x8007006FLL);
        __debugbreak();
      }
      memcpy_0((void *)(*(_QWORD *)&v12 + v34), v29, v30);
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
    if ( v14 + (unsigned int)v26 < (unsigned int)v26 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1202LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x80070216LL);
      __debugbreak();
    }
    LODWORD(v26) = v14 + v26;
  }
  if ( v12 )
  {
    if ( v8 + (unsigned int)v26 < (unsigned int)v26 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1211LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x80070216LL);
      __debugbreak();
    }
    if ( v8 + (unsigned int)v26 > v25 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1212LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL);
      __debugbreak();
    }
    memcpy_0((void *)(*(_QWORD *)&v12 + (unsigned int)v26), *a4, v8);
  }
  LODWORD(result) = v8 + v26;
  if ( v8 + (unsigned int)v26 < (unsigned int)v26 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      1215LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (unsigned int)result < (unsigned int)v26 ? (const char *)0x80070216LL : 0);
    __debugbreak();
  }
  return (unsigned int)result;
}
