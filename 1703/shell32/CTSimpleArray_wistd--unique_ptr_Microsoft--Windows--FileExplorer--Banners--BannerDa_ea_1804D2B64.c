/*
 * XREFs of CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeThem__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_ @ 0x1804D2B64
 * Callers:
 *     CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeSort__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_ @ 0x1804D2A84 (CTSimpleArray_wistd--unique_ptr_Microsoft--Windows--FileExplorer--Banners--BannerData_wistd--def.c)
 * Callees:
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 */

void *__fastcall CTSimpleArray_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData____4294967294_CTPolicyCoTaskMem_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardCompareHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData______CSimpleArrayStandardMergeHelper_wistd::unique_ptr_Microsoft::Windows::FileExplorer::Banners::BannerData_wistd::default_delete_Microsoft::Windows::FileExplorer::Banners::BannerData_______::_MergeThem__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_2_::SortByPriority_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  char v11; // si
  __int64 v12; // rbp
  char *v13; // rbx
  void *result; // rax
  unsigned __int64 v15; // [rsp+58h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v15 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v10) + 260LL) - *(_DWORD *)(*(_QWORD *)v13 + 260LL) <= 0 )
    {
      result = memmove(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8uLL);
      ++v12;
      ++v10;
      v8 += 8;
      if ( v10 == v15 )
        v11 = 1;
    }
    else
    {
      result = memmove(v8, v13, 8uLL);
      v8 += 8;
      ++v12;
      ++v9;
      v13 += 8;
      if ( v9 == a4 )
      {
        result = memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
