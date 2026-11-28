/*
 * XREFs of ?_AddMeanData@CProgressTimer@@AEAAX_K@Z @ 0x18035C6E0
 * Callers:
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x18035D294 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressTimer::_AddMeanData(CProgressTimer *this, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r11
  __int64 v6; // r10
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax

  v3 = *((_DWORD *)this + 2216);
  v4 = 1LL;
  v6 = (*((_DWORD *)this + 2217) + 1) % 0x64u;
  *((_DWORD *)this + 2217) = v6;
  if ( v3 >= 0x64 )
  {
    v10 = *((_QWORD *)this + 1109) - *((_QWORD *)this + v6 + 1008);
    if ( v10 + a2 >= v10 )
      *((_QWORD *)this + 1109) = v10 + a2;
  }
  else
  {
    v7 = v3 + 1;
    *((_DWORD *)this + 2216) = v7;
    v8 = *((_QWORD *)this + 1109);
    if ( v8 + a2 >= v8 )
    {
      *((_QWORD *)this + 1109) = v8 + a2;
      if ( (unsigned int)v6 % 3 == 2 && v7 <= (int)v6 + 1 )
      {
        v9 = ((int)v6 - 2) / 3u;
        *((_QWORD *)this + 1109) = v8 + a2 - *((_QWORD *)this + v9 + 1008);
        *((_QWORD *)this + v9 + 1008) = 0LL;
        --*((_DWORD *)this + 2216);
      }
    }
  }
  if ( *((_QWORD *)this + 1109) / (unsigned __int64)*((unsigned int *)this + 2216) > 1 )
    v4 = *((_QWORD *)this + 1109) / (unsigned __int64)*((unsigned int *)this + 2216);
  v11 = *((unsigned int *)this + 2217);
  *((_QWORD *)this + 1110) = v4;
  *((_QWORD *)this + v11 + 1008) = a2;
}
