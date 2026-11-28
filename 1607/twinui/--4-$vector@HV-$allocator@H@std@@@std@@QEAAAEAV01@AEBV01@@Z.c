/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803C2814
 * Callers:
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1803C2AA8 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1803C6AA0 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1803D7DDC (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 * Callees:
 *     ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x1803B7820 (--$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x1803CC590 (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<int>::operator=(__int64 a1, char **a2)
{
  char *v4; // r10
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  void *v7; // rcx
  unsigned __int64 v8; // r9
  char *v9; // rdi
  size_t v10; // rbx
  size_t v11; // rdi

  if ( (char **)a1 != a2 )
  {
    v4 = *a2;
    v5 = (__int64)a2[1];
    if ( v4 == (char *)v5 )
    {
      *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    }
    else
    {
      v6 = (v5 - (__int64)v4) >> 2;
      v7 = *(void **)a1;
      v8 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v7) >> 2;
      if ( v6 > v8 )
      {
        if ( v6 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 2 )
        {
          if ( v7 )
            operator delete(v7);
          if ( (unsigned __int8)std::vector<unsigned int>::_Buy(a1, (a2[1] - *a2) >> 2) )
          {
            try
            {
              v11 = (a2[1] - *a2) & 0xFFFFFFFFFFFFFFFCuLL;
              *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)a1, *a2, v11) + v11;
            }
            catch ( ... )
            {
              std::vector<HWND__ *>::_Tidy(a1);
              throw;
            }
          }
        }
        else
        {
          v9 = &v4[4 * v8];
          std::_Copy_impl<unsigned int *,unsigned int *>(v4, (__int64)v9, v7);
          v10 = (a2[1] - v9) & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)(a1 + 8), v9, v10) + v10;
        }
      }
      else
      {
        std::_Copy_impl<unsigned int *,unsigned int *>(v4, v5, v7);
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 4 * ((a2[1] - *a2) >> 2);
      }
    }
  }
  return a1;
}
