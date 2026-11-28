/*
 * XREFs of ?GetGameProfileFromRawData@AutoGameProfile@@YAJKPEBEKPEAKPEA_K@Z @ 0x1801F5F34
 * Callers:
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K@Z @ 0x1801F5E50 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AutoGameProfile::GetGameProfileFromRawData(
        unsigned int length,
        const unsigned __int8 *data,
        unsigned int countOfProcessors,
        unsigned int *gpuProfile,
        unsigned __int64 *cpuProfile)
{
  const unsigned __int8 *v7; // r14
  unsigned int v8; // edx
  __int64 result; // rax
  unsigned int v10; // r10d
  unsigned int v11; // r8d
  unsigned __int64 v12; // rcx
  char v13; // r12
  unsigned int v14; // ebp
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // edi
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = data;
  if ( (length & 3) != 0 )
  {
    v8 = 47;
  }
  else if ( data )
  {
    if ( gpuProfile )
    {
      if ( cpuProfile )
      {
        if ( countOfProcessors )
        {
          *gpuProfile = -1;
          v10 = length >> 2;
          *cpuProfile = -1LL;
          if ( length >> 2 )
          {
            v11 = 0;
            v12 = 0LL;
            v13 = 0;
            v14 = 0;
            while ( 1 )
            {
              v15 = *(unsigned int *)v7;
              v16 = *(_DWORD *)v7 >> 28;
              if ( v16 == 12 )
              {
                if ( ((unsigned int)v15 & 0xFE00000) >= 0xC800000
                  || ((unsigned int)v15 & 0x1FC000) >= 0x190000
                  || (v17 = *(_DWORD *)v7 & 0x3F80, v17 >= 0x3200)
                  || (v18 = *(_DWORD *)v7 & 0x7F, v18 >= 0x64)
                  || v18 + (((unsigned int)v15 >> 14) & 0x7F) + (((unsigned int)v15 >> 7) & 0x7F) > 0x64 )
                {
                  v8 = 81;
                  goto LABEL_3;
                }
                v11 = v18 | (2 * (v17 | (2 * (v15 & 0x1FC000 | (2 * (v15 & 0xFE00000))))));
              }
              else
              {
                v19 = ((unsigned int)v15 >> 20) & 0x7F;
                if ( v19 == countOfProcessors )
                {
                  if ( v16 == 4 )
                  {
                    v20 = 0LL;
                    if ( v12 != -1LL )
                      v20 = v12;
                    if ( (v15 & 0x8000000) != 0 )
                    {
                      v13 = 1;
                      v21 = (unsigned __int16)v15;
                      v20 <<= 16;
                    }
                    else
                    {
                      v21 = v15 & ((-(__int64)(v13 != 0) & 0xFFFFFFFFFFF10000uLL) + 0xFFFFF);
                    }
                    v12 = v20 | v21;
                  }
                  else if ( v16 == 8 )
                  {
                    v12 = -1LL;
                  }
                }
                else if ( v19 == 127 )
                {
                  v12 = -1LL;
                }
              }
              ++v14;
              v7 += 4;
              if ( v14 >= v10 )
              {
                *gpuProfile = v11;
                result = 0LL;
                *cpuProfile = v12;
                return result;
              }
            }
          }
          v8 = 59;
        }
        else
        {
          v8 = 51;
        }
      }
      else
      {
        v8 = 50;
      }
    }
    else
    {
      v8 = 49;
    }
  }
  else
  {
    v8 = 48;
  }
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
    -2147024809);
  return 2147942487LL;
}
