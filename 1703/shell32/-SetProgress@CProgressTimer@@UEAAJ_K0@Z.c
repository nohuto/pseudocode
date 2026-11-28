/*
 * XREFs of ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x18035BF10
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x18035C664 (-_AddData@CProgressTimer@@AEAAX_K0@Z.c)
 */

__int64 __fastcall CProgressTimer::SetProgress(CProgressTimer *this, unsigned __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  LARGE_INTEGER v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r13
  LONGLONG v11; // rbx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v18; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER PerformanceCount; // [rsp+28h] [rbp-40h] BYREF

  v6 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 2222) )
  {
    v7 = *(LARGE_INTEGER *)((char *)this + 8896);
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v7 = PerformanceCount;
  }
  v8 = *((_QWORD *)this + 1115);
  v9 = *((_QWORD *)this + 1121);
  v10 = *((_QWORD *)this + 1120);
  *((_QWORD *)this + 1116) = a3;
  v11 = v7.QuadPart - *((_QWORD *)this + 1122);
  v18 = v8;
  PerformanceCount.QuadPart = 0LL;
  *((_QWORD *)this + 1115) = a2;
  *((LARGE_INTEGER *)this + 1114) = v7;
  *((_QWORD *)this + 1121) = a2;
  *((LARGE_INTEGER *)this + 1120) = v7;
  QueryPerformanceFrequency(&PerformanceCount);
  v12 = (PerformanceCount.QuadPart + 999) / 1000;
  if ( (v11 + v12 - 1) / v12 <= 0x64 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v12, &Shell32_CopyEngine_ProgressUpdateSkipped);
  }
  else
  {
    if ( v18 < a2 )
    {
      v13 = *((_QWORD *)this + 1113);
      if ( v13 )
      {
        v16 = *((_QWORD *)this + 1114);
        v14 = v16 - v13 - *((_QWORD *)this + 1117);
        v15 = *((_QWORD *)this + 1115) - *((_QWORD *)this + 1118);
        *((_QWORD *)this + 1118) = *((_QWORD *)this + 1115);
        *((_QWORD *)this + 1117) = v16;
      }
      else
      {
        v14 = v10 - *((_QWORD *)this + 1117);
        v15 = v9 - *((_QWORD *)this + 1118);
        *((_QWORD *)this + 1118) = v9;
        *((_QWORD *)this + 1117) = v10;
      }
      CProgressTimer::_AddData(this, v14, v15);
      v6 = 0;
    }
    *((_QWORD *)this + 1113) = 0LL;
    *((LARGE_INTEGER *)this + 1122) = v7;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v6;
}
