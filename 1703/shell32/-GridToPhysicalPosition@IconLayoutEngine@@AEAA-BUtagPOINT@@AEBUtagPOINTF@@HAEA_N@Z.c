/*
 * XREFs of ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800CDD0C
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800CD728 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x1800CDE64 (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     floor_0 @ 0x180112272 (floor_0.c)
 */

struct tagPOINT __fastcall IconLayoutEngine::GridToPhysicalPosition(
        IconLayoutEngine *this,
        POINT *a2,
        float *a3,
        bool *a4,
        _BYTE *a5)
{
  float *v6; // rdi
  __int64 v8; // rax
  RECT v9; // xmm7
  int v10; // ecx
  int v11; // edx
  int v12; // ebx
  FLOAT v13; // ecx
  float v14; // xmm0_4
  FLOAT v15; // ebx
  FLOAT v16; // edx
  int v18[2]; // [rsp+20h] [rbp-68h] BYREF
  RECT rc; // [rsp+28h] [rbp-60h] BYREF
  __int64 v20; // [rsp+38h] [rbp-50h]

  v6 = a3;
  *a5 = 0;
  v8 = *(_QWORD *)this;
  rc = *(RECT *)(*(_QWORD *)this + 24LL * (int)a4);
  v9 = rc;
  v10 = *((_DWORD *)this + 42);
  v20 = *(_QWORD *)(v8 + 24LL * (int)a4 + 16);
  v11 = (unsigned __int64)(715827883LL * (int)v20 * v10) >> 32;
  v12 = (int)v20 * *((_DWORD *)this + 43) / 96;
  *a2 = 0LL;
  LODWORD(v13) = (int)floor_0((float)((float)(int)(((unsigned int)v11 >> 31) + (v11 >> 4)) * *a3) + 0.5);
  *(FLOAT *)&a2->x = v13;
  v14 = (float)v12 * v6[1];
  LODWORD(v6) = LODWORD(v13) + _mm_cvtsi128_si32((__m128i)v9);
  a2->x = (int)v6;
  LODWORD(v15) = v9.top + (int)floor_0(v14 + 0.5);
  *(FLOAT *)&a2->y = v15;
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(this, (int)v18);
  LODWORD(v16) = LODWORD(v15) + v18[1];
  a2->x = (_DWORD)v6 + v18[0];
  *(FLOAT *)&a2->y = v16;
  if ( PtInRect(&rc, *a2) )
    *a5 = 1;
  return (struct tagPOINT)a2;
}
