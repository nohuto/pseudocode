/*
 * XREFs of ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x18005FC68
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18005F624 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x18006009C (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     floor_0 @ 0x180112912 (floor_0.c)
 */

struct tagPOINT __fastcall IconLayoutEngine::GridToPhysicalPosition(
        IconLayoutEngine *this,
        POINT *a2,
        float *a3,
        bool *a4,
        _BYTE *a5)
{
  __int64 v8; // rax
  RECT v9; // xmm7
  int v10; // ecx
  int v11; // edx
  int v12; // edi
  FLOAT v13; // ebx
  double v14; // xmm0_8
  FLOAT v15; // edi
  FLOAT v16; // ebx
  FLOAT v17; // edx
  int v19[2]; // [rsp+20h] [rbp-68h] BYREF
  RECT rc; // [rsp+28h] [rbp-60h] BYREF
  __int64 v21; // [rsp+38h] [rbp-50h]

  *a5 = 0;
  v8 = *(_QWORD *)this;
  rc = *(RECT *)(*(_QWORD *)this + 24LL * (int)a4);
  v9 = rc;
  v10 = *((_DWORD *)this + 42);
  v21 = *(_QWORD *)(v8 + 24LL * (int)a4 + 16);
  v11 = (unsigned __int64)(715827883LL * (int)v21 * v10) >> 32;
  v12 = (int)v21 * *((_DWORD *)this + 43) / 96;
  *a2 = 0LL;
  LODWORD(v13) = (int)floor_0((float)((float)(int)(((unsigned int)v11 >> 31) + (v11 >> 4)) * *a3) + 0.5);
  *(FLOAT *)&a2->x = v13;
  v14 = floor_0((float)((float)v12 * a3[1]) + 0.5);
  LODWORD(v15) = LODWORD(v13) + _mm_cvtsi128_si32((__m128i)v9);
  LODWORD(v16) = (int)v14 + v9.top;
  *(FLOAT *)&a2->x = v15;
  *(FLOAT *)&a2->y = v16;
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(this, (int)v19);
  LODWORD(v17) = LODWORD(v16) + v19[1];
  a2->x = LODWORD(v15) + v19[0];
  *(FLOAT *)&a2->y = v17;
  if ( PtInRect(&rc, *a2) )
    *a5 = 1;
  return (struct tagPOINT)a2;
}
