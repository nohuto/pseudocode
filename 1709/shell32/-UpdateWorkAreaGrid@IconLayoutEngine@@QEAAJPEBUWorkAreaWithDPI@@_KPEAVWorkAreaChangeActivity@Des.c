/*
 * XREFs of ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18005F430
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18005E660 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18005F9BC (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x180060FC4 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18006113C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateWorkAreaGrid(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a4)
{
  IconLayoutEngine *v5; // rsi
  unsigned __int64 v7; // r15
  _BYTE *v8; // rax
  unsigned int v9; // edi
  unsigned __int64 v10; // rbx
  void *v11; // rax
  void *v12; // rbp
  void *v13; // rbx
  int v14; // edx
  __int64 v15; // rcx
  char *v16; // rax
  __int64 v17; // r8
  int updated; // eax
  unsigned int v19; // ebx
  int v21; // r13d
  __int64 v22; // r8
  _DWORD *v23; // rbx
  _BYTE *v24; // rsi
  signed __int64 v25; // rbp
  int v26; // eax
  int v27; // [rsp+20h] [rbp-1B8h]
  IconLayoutEngine *v28; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v29[320]; // [rsp+40h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v28 = this;
  v5 = this;
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(a4, v29);
  v7 = *((_QWORD *)v5 + 1);
  v8 = *(_BYTE **)v5;
  if ( v7 )
  {
    if ( a3 == v7 )
    {
      v21 = 0;
      v9 = 1;
      v22 = 0LL;
      v23 = (_DWORD *)((char *)a2 + 4);
      v24 = *(_BYTE **)v5;
      v25 = v8 - (_BYTE *)a2;
      do
      {
        if ( (*(_DWORD *)((char *)v23 + v25 + 8) != v23[2])
           + (*(_DWORD *)((char *)v23 + v25 - 4) != *(v23 - 1))
           + (*(_DWORD *)((char *)v23 + v25) != *v23)
           + (unsigned int)(*(_DWORD *)((char *)v23 + v25 + 4) != v23[1])
           - 1 <= 1 )
          v9 = 9;
        if ( EqualRect((const RECT *)&v24[24 * v22], (const RECT *)((char *)a2 + 24 * v22))
          || (*(_DWORD *)((char *)v23 + v25 + 8) != v23[2])
           + (*(_DWORD *)((char *)v23 + v25 - 4) != *(v23 - 1))
           + (*(_DWORD *)((char *)v23 + v25) != *v23)
           + (unsigned int)(*(_DWORD *)((char *)v23 + v25 + 4) != v23[1])
           - 1 <= 1 )
        {
          v26 = *(_DWORD *)((char *)v23 + v25 + 12);
          if ( v23[3] <= v26 )
          {
            if ( v23[3] < v26 )
              v9 = 6;
          }
          else
          {
            v9 = 5;
          }
        }
        else
        {
          if ( *(_DWORD *)((char *)v23 + v25 + 12) != v23[3] )
            break;
          v9 = 2;
        }
        ++v21;
        v23 += 6;
        v22 = v21;
      }
      while ( v21 < v7 );
      v5 = v28;
    }
    else
    {
      v9 = 4 - (v7 < a3);
    }
  }
  else
  {
    v9 = 10;
  }
  v10 = 24 * a3;
  if ( !is_mul_ok(a3, 0x18uLL) )
    v10 = -1LL;
  v11 = operator new(v10, (const struct std::nothrow_t *)&TLV::nothrow);
  v12 = v11;
  if ( v11 )
    memset_0(v11, 0, v10);
  else
    v12 = 0LL;
  v13 = v12;
  if ( v5 != (IconLayoutEngine *)&v28 )
  {
    v13 = 0LL;
    if ( v12 != *(void **)v5 )
    {
      CZeroInitNew::operator delete(*(void **)v5);
      *(_QWORD *)v5 = v12;
    }
  }
  CZeroInitNew::operator delete(v13);
  if ( *(_QWORD *)v5 )
  {
    v14 = 0;
    *((_QWORD *)v5 + 1) = a3;
    if ( a3 )
    {
      v15 = 0LL;
      do
      {
        v16 = *(char **)v5;
        ++v14;
        *(_OWORD *)&v16[v15] = *(_OWORD *)((char *)a2 + v15);
        *(_QWORD *)&v16[v15 + 16] = *(_QWORD *)((char *)a2 + v15 + 16);
        v15 += 24LL;
      }
      while ( v14 < a3 );
    }
    qsort(*(void **)v5, *((_QWORD *)v5 + 1), 0x18uLL, lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_);
    LOBYTE(v17) = 1;
    updated = IconLayoutEngine::UpdateIconGridSize(v5, v29, v17, v9);
    v19 = updated;
    if ( updated < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA6,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)updated,
        v27);
    else
      v19 = 0;
  }
  else
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL,
      v27);
  }
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v29);
  return v19;
}
